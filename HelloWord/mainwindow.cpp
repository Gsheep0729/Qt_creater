#include "mainwindow.h"
#include <QVBoxLayout>
#include <QWidget>
#include <QMessageBox>

/**
 * @brief MainWindow类的构造函数
 * @param parent 父窗口部件，默认为nullptr
 * 
 * 初始化主窗口界面，包括创建按钮、标签和定时器，
 * 并设置信号槽连接以实现交互功能。
 */
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), m_counter(0)
{
    // 创建中央部件
    QWidget *centralWidget = new QWidget(this);// this表示父对象是MainWindow
    setCentralWidget(centralWidget);// 设置为主窗口的中心部件
    
    // // 创建垂直布局管理器:垂直布局，自动排列子控件
    QVBoxLayout *layout = new QVBoxLayout(centralWidget);
    
    // 创建UI元素
    m_button = new QPushButton("点击我 (信号/槽演示)", centralWidget);//设置Qt::AlignCenter使文本居中
    m_label = new QLabel("计数器: 0", centralWidget);
    m_label->setAlignment(Qt::AlignCenter);
    
    // 定时器（元对象系统演示）
    m_timer = new QTimer(this);//Qt的时间事件发生器，每1000ms发出timeout()信号
    
    // 添加到布
    layout->addWidget(m_button);
    layout->addWidget(m_label);
    
    // 信号槽连接（核心元对象功能）connect(发送者, 发送信号, 接收者, 接收槽);
    connect(m_button, &QPushButton::clicked, this, &MainWindow::onButtonClicked);
    connect(m_timer, &QTimer::timeout, this, &MainWindow::updateCounter);
    
    // 自定义信号连接
    connect(this, &MainWindow::counterChanged, this, [=](int value) {
        m_label->setText(QString("计数器: %1").arg(value));
    });
    
    // 启动定时器
    m_timer->start(1000); // 每秒触发一次
}

/**
 * @brief MainWindow类的析构函数
 * 
 * 由于使用了Qt的对象树机制，子对象会自动删除，
 * 无需手动释放内存。
 */
MainWindow::~MainWindow()
{
    // 自动内存管理（QObject父子关系）
}

/**
 * @brief 处理按钮点击事件的槽函数
 * 
 * 当用户点击按钮时显示一个消息框，
 * 演示Qt的信号槽机制。
 */
void MainWindow::onButtonClicked()
{
    // 槽函数实现
    QMessageBox::information(this, "元对象系统", 
        "你触发了QPushButton的clicked()信号!\n"
        "这个消息框通过信号槽机制显示。");
}

/**
 * @brief 定时器超时时更新计数器的槽函数
 * 
 * 每秒调用一次，增加计数器值并发射自定义信号。
 */
void MainWindow::updateCounter()
{
    // 更新计数器并发出自定义信号
    m_counter++;
    emit counterChanged(m_counter); // 发射自定义信号
}