/**
 * @file    mainwindow.cpp
 * @date    2025-11-12
 * @author  gy_ubuntu
 * @brief   Qt聊天应用程序主窗口实现 - 基于TCP socket的网络通信
 *
 * 这是一个简单的即时通讯应用，支持：
 * - TCP服务器/客户端双模式
 * - 多客户端连接管理
 * - 消息发送与接收
 * - 用户身份识别
 */
/**
 * Qt头文件包含说明：
 * - QMainWindow: Qt主窗口基类，提供菜单栏、工具栏、状态栏等
 * - QHash: Qt的哈希表容器，用于存储客户端连接
 * - QLabel: 标签控件，用于显示文本信息
 * - QTcpServer/QTcpSocket: Qt网络模块，用于TCP通信
 * - QDataStream: Qt数据流，用于序列化/反序列化数据
 * - QDebug: Qt调试输出，类似std::cout但更适合Qt
 */
#include "mainwindow.h"     // 主窗口类头文件
#include "ui_mainwindow.h"  // Qt Designer生成的UI类头文件
#include <QHash>            // Qt哈希表容器
#include <QLabel>           // 标签控件
#include <QDialog>          // 对话框基类
#include <QFileDialog>      // 文件选择对话框
#include <QListWidget>      // 列表控件
#include <QListWidgetItem>  // 列表项
#include <QTcpServer>       // TCP服务器类
#include <QTcpSocket>       // TCP套接字类
#include <QDataStream>      // 数据流序列化
#include <QDebug>           // 调试输出


/**
 * @brief  主窗口初始化
 * @param parent 父窗口指针
 *
 * 初始化列表：
 * - 调用基类QMainWindow构造函数
 * - 创建UI对象
 * - 初始化网络相关指针为nullptr
 *
 * 构造函数执行流程：
 * 1. 设置UI界面
 * 2. 初始化主机和用户信息
 * 3. 初始化网络连接
 */
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)      // 调用基类构造函数，设置父窗口
    , ui(new Ui::MainWindow)   // 创建UI对象，对应mainwindow.ui文件
    , server(nullptr)          // TCP服务器指针初始化为null
    , socket(nullptr)          // TCP客户端套接字指针初始化为null
{
    ui->setupUi(this);         // 设置UI界面，将UI文件中的控件加载到内存
    Init();                    // 初始化主机信息和用户身份
    NetWorkInit();             // 初始化网络连接
}

/**
 * @brief 析构函数，释放资源
 *
 * 清理顺序：
 * 1. 关闭TCP服务器
 * 2. 删除所有客户端连接
 * 3. 清空客户端列表
 * 4. 删除客户端套接字
 * 5. 删除UI对象
 *
 * Qt内存管理：
 * - 父对象会自动删除子对象（QObject树结构）
 * - 手动new的对象需要手动delete
 * - qDeleteAll用于批量删除容器中的指针
 */
MainWindow::~MainWindow()
{
    // 关闭TCP服务器监听
    if (server) {
        server->close();
    }

    // 删除所有客户端连接对象
    qDeleteAll(clients);  // Qt提供的批量删除容器指针的函数
    clients.clear();      // 清空容器，防止悬垂指针

    // 删除客户端套接字
    delete socket;

    // 删除UI对象（包含所有界面控件）
    delete ui;
}

/**
 * @brief 发送消息按钮点击事件处理函数
 *
 * Qt自动连接机制：
 * - 函数名格式：on_控件名_信号名()
 * - Qt Designer中设计的控件信号会自动连接到这类槽函数
 * - 无需手动connect()调用
 *
 * 功能流程：
 * 1. 获取输入框文本内容
 * 2. 构建网络数据结构
 * 3. 发送消息到网络
 * 4. 清空输入框
 */
void MainWindow::on_sendmessage_clicked()
{
    // 从文本编辑框获取用户输入的消息
    QString msg = ui->sendMessEdit->toPlainText();

    // 创建网络数据结构，用于网络传输
    NetData data;
    data.name = ui->uname->text();    // 获取用户名
    data.ident = ui->uid->text();    // 获取用户ID

    // 将QString转换为char数组（网络传输需要）
    // qstrcpy是Qt提供的安全字符串拷贝函数
    qstrcpy(data.buffer, msg.toStdString().c_str());

    // 发送数据到本地服务器（端口8888）
    // QHostAddress::LocalHost表示127.0.0.1
    sendMessage(data, QHostAddress::LocalHost, 8888);

    // 清空输入框，准备下一条消息
    ui->sendMessEdit->clear();
}

/**
 * @brief 初始化主机和用户信息
 *
 * 系统信息获取：
 * - machineHostName(): 获取计算机主机名
 * - prettyProductName(): 获取操作系统名称
 * - machineUniqueId(): 获取机器唯一标识符
 *
 * 用户ID生成：
 * - 使用qHash对系统信息进行哈希
 * - 取模运算确保ID在合理范围内
 * - 结果转换为8位数字
 *
 * UI显示：
 * - 显示生成的用户ID
 * - 显示主机名作为用户名
 */
void MainWindow::Init()
{
    // 获取主机名
    QString mName = QSysInfo::machineHostName();
    // 获取系统名称
    QString pName = QSysInfo::prettyProductName();
    // 获取机器唯一ID
    QString bID = QSysInfo::machineUniqueId();

    // 生成用户ID（基于系统信息的哈希值）
    uint ident = (uint)qHash(mName+pName+bID)%100000000;

    // 在UI中显示用户ID
    ui->uid->setText(QString::number(ident));
    // 在UI中显示主机名
    ui->uname->setText(mName);
}

/**
 * @brief 网络初始化函数，创建TCP服务器和客户端
 *
 * 服务器初始化：
 * - 创建QTcpServer对象
 * - 寻找可用端口（从8888开始）
 * - 监听所有网络接口
 * - 连接新连接信号到处理槽函数
 *
 * 客户端初始化：
 * - 创建QTcpSocket对象
 * - 连接到本地服务器
 * - 连接网络信号到处理槽函数
 *
 * 双模式设计：
 * - 同时支持服务器和客户端模式
 * - 根据是否有客户端连接自动切换工作模式
 */
void MainWindow::NetWorkInit()
{
    // 创建TCP服务器
    server = new QTcpServer(this);

    // 绑定端口并开始监听
    quint16 port = 8888;
    while (port <= 65535) {
        if(server->listen(QHostAddress::Any, port))
            break;
        port++;
    }

    // 连接新连接信号
    connect(server, &QTcpServer::newConnection, this, &MainWindow::newConnection);

    // 创建客户端套接字
    socket = new QTcpSocket(this);

    // 连接到本地服务器（示例）
    socket->connectToHost(QHostAddress::LocalHost, 8888);

    // 连接信号与槽
    connect(socket, &QTcpSocket::readyRead, this, &MainWindow::recvMessage);
    connect(socket, &QTcpSocket::disconnected, this, &MainWindow::clientDisconnected);
}

/**
 * @brief TCP数据发送函数，处理网络消息发送
 * @param data 要发送的网络数据结构
 * @param addr 目标地址（目前固定为本地地址）
 * @param port 目标端口（目前固定为8888）
 *
 * 数据序列化：
 * - 使用QDataStream进行数据序列化
 * - 设置数据流版本确保兼容性
 * - 按顺序写入：用户ID、用户名、消息内容
 *
 * 发送模式：
 * - 服务器模式：向所有客户端广播消息
 * - 客户端模式：向服务器发送消息
 *
 * 连接状态检查：
 * - 发送前检查套接字连接状态
 * - 只有在ConnectedState状态下才发送数据
 */
void MainWindow::sendMessage(NetData data, QHostAddress addr, int port)
{
    // 创建数据缓冲区
    QByteArray block;
    // 创建数据流，用于序列化数据
    QDataStream out(&block, QIODevice::WriteOnly);
    // 设置数据流版本，确保兼容性
    out.setVersion(QDataStream::Qt_5_15);

    // 将数据写入流：用户ID、用户名、消息内容
    out << data.ident << data.name << QString(data.buffer);

    // 判断当前模式：服务器模式（有客户端连接）
    if (!clients.isEmpty()) {
        // 向所有连接的客户端广播消息
        for (auto client : clients.values()) {
            client->write(block);
        }
    } else {
        // 客户端模式：向服务器发送消息
        if (socket->state() == QAbstractSocket::ConnectedState) {
            socket->write(block);
        }
    }
}

/**
 * @brief 新连接处理函数，处理客户端连接请求
 *
 * 连接处理流程：
 * 1. 获取新的客户端连接
 * 2. 生成客户端唯一ID（基于内存地址）
 * 3. 将客户端添加到连接管理列表
 * 4. 连接客户端的信号到相应的处理槽函数
 *
 * 客户端管理：
 * - 使用QHash存储客户端连接，便于快速查找
 * - 客户端ID使用套接字内存地址，确保唯一性
 * - 连接readyRead信号处理接收消息
 * - 连接disconnected信号处理客户端断开
 */
void MainWindow::newConnection()
{
    // 获取新的客户端连接
    QTcpSocket* clientSocket = server->nextPendingConnection();
    // 生成客户端唯一ID（使用内存地址）
    QString clientId = QString::number((quintptr)clientSocket);
    // 将客户端添加到连接列表
    clients.insert(clientId, clientSocket);

    // 连接客户端的消息接收信号
    connect(clientSocket, &QTcpSocket::readyRead, this, &MainWindow::recvMessage);
    // 连接客户端的断开连接信号
    connect(clientSocket, &QTcpSocket::disconnected, this, &MainWindow::clientDisconnected);
}

/**
 * @brief 客户端断开连接处理函数
 *
 * 断开处理流程：
 * 1. 获取断开连接的客户端套接字
 * 2. 生成客户端ID以查找对应连接
 * 3. 从连接列表中移除该客户端
 * 4. 安全删除套接字对象
 *
 * 内存管理：
 * - 使用deleteLater()确保安全的延迟删除
 * - 避免直接delete可能导致的悬垂指针问题
 * - 在事件循环中安全地删除对象
 */
void MainWindow::clientDisconnected()
{
    // 获取断开连接的客户端套接字
    QTcpSocket* clientSocket = qobject_cast<QTcpSocket*>(sender());
    if (clientSocket) {
        // 生成客户端ID
        QString clientId = QString::number((quintptr)clientSocket);
        // 从连接列表中移除该客户端
        clients.remove(clientId);
        // 延迟删除套接字对象，确保安全的内存管理
        clientSocket->deleteLater();
    }
}

/**
 * @brief TCP数据接收函数，处理网络消息接收
 *
 * 消息接收流程：
 * 1. 确定消息来源（服务器接收客户端 or 客户端接收服务器）
 * 2. 读取所有可用的网络数据
 * 3. 使用数据流反序列化消息内容
 * 4. 在UI中显示发送方信息
 * 5. 将消息显示在聊天界面中
 *
 * 双模式支持：
 * - 服务器模式：接收来自任意客户端的消息
 * - 客户端模式：接收来自服务器的消息
 *
 * 数据格式：
 * - 用户ID：发送方的唯一标识
 * - 用户名：发送方的主机名
 * - 消息内容：用户输入的文本消息
 */
void MainWindow::recvMessage()
{
    // 确定消息来源：可能是服务器接收客户端消息，也可能是客户端接收服务器消息
    QTcpSocket* clientSocket = qobject_cast<QTcpSocket*>(sender());
    if (!clientSocket)
        clientSocket = socket;  // 如果是客户端模式，使用客户端套接字

    // 读取所有可用的网络数据
    QByteArray block = clientSocket->readAll();
    // 创建数据输入流，用于反序列化数据
    QDataStream in(&block, QIODevice::ReadOnly);
    // 设置数据流版本，确保与发送端兼容
    in.setVersion(QDataStream::Qt_5_15);

    // 从数据流中提取消息内容：用户ID、用户名、消息文本
    QString ident, name, msg;
    in >> ident >> name >> msg;

    // 在UI中显示发送方的IP地址
    ui->ip->setText(clientSocket->peerAddress().toString());
    // 在UI中显示发送方的端口号
    ui->port->setText(QString::number(clientSocket->peerPort()));

    // 将接收到的消息显示在聊天界面中
    addMessageUI(ident, name, msg);
}

/**
 * @brief 数据显示函数，在UI中显示聊天消息
 * @param ident 发送方用户ID
 * @param name 发送方主机名
 * @param msg 消息内容
 *
 * 显示格式：
 * "主机：[主机名]用户：[用户ID]发送消息：[消息内容]"
 *
 * UI更新：
 * - 创建新的列表项
 * - 设置显示文本
 * - 添加到消息列表控件
 *
 * 内存管理：
 * - QListWidgetItem会自动管理内存
 * - 父对象设置为消息列表控件
 */
void  MainWindow::addMessageUI(QString ident,QString name,QString msg)
{
    // 创建新的列表项，用于显示消息
    QListWidgetItem *item = new QListWidgetItem(ui->receivemessage);
    // 构建完整的消息显示文本：主机名 + 用户ID + 消息内容
    QString show_text = "主机：";
    show_text += name;
    show_text += "用户：";
    show_text += ident;
    show_text += "发送消息：";
    show_text += msg;
    // 设置列表项的显示文本
    item->setText(show_text);
    // 将消息项添加到消息列表控件中
    ui->receivemessage->addItem(item);
}
