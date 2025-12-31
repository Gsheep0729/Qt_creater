#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTcpSocket>
#include <QTcpServer>
#include <QMap>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE


/**********局域网聊天工具*********    TCP通讯   网络编程*********
 * 当用户输入信息，点击发送按钮时，将数据写入socket，同时触发readyRead事件
 * 接收端一旦收到readyRead事件，就应该从socket中将数据读取出来，并显示到对话框中
 *
 * 方法：
 * 1. 发送按钮事件响应函数
 * 2. 网络初始化函数TCPSocket
 * 3. TCP数据发送函数
 * 4. TCP数据接收函数
 * 5. 数据显示函数
 *
 * 属性：
 * TCPSocket
 */
class MainWindow : public QMainWindow
{
    Q_OBJECT

public:

    // 定义用户数据结构
    struct NetData
    {
        NetData():ident(""),name(""),buffer(""){}
        QString ident;   //主机上的唯一用户
        QString name;    //主机名
        char buffer[2048]; //数据缓冲区
    };

    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void NetWorkInit();    //网络初始化函数TCPSocket
    void Init();    //初始化主机和用户，并显示
    void sendMessage(NetData data,QHostAddress addr,int port);   //TCP数据发送函数

    void addMessageUI(QString ident,QString name,QString msg);   // 数据显示函数

public slots:
    void recvMessage();   //TCP数据接收函数    ，通过readyRead信号响应
    void newConnection(); //新连接槽函数
    void clientDisconnected(); //客户端断开连接槽函数

private slots:
    void on_sendmessage_clicked();  //发送按钮事件响应函数

private:
    Ui::MainWindow *ui;
    QTcpServer *server;        // TCP服务器用于监听连接
    QTcpSocket *socket;        // 用于与其它客户端通信的套接字
    QMap<QString, QTcpSocket*> clients; // 客户端列表
};
#endif // MAINWINDOW_H