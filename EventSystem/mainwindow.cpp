#include "mainwindow.h"
#include "ui_mainwindow.h"


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}


void MainWindow::mousePressEvent(QMouseEvent *m_event)
{
    qDebug()<<"鼠标事件类型："<<m_event->type();  //type()函数获取鼠标事件类型
    if(m_event->type() == QEvent::MouseButtonPress)
    {
        if(m_event->button()==Qt::LeftButton)   //button()获取鼠标事件的具体操作类型
        {
            qDebug()<<"鼠标左键单击事件响应";
        }
        else if(m_event->button() == Qt::RightButton)
        {
            qDebug()<<"鼠标右键单击事件响应";
            emit mouseRButonClickSig(m_event);
        }
        else if(m_event->button() == Qt::MiddleButton)
        {
            qDebug()<<"鼠标中间键单击事件响应";
        }
        else
        {
            qDebug()<<"其他单击事件响应";
        }
    }
    if(m_event->type() == QEvent::MouseButtonDblClick)
    {
        qDebug()<<"鼠标双击事件响应";
        emit mouseButtonDblClickSig();   //emit发送信号
    }
}

//鼠标右击弹出menu菜单，菜单有两个选项操作：窗口操作和控件操作
void MainWindow::mouseRButtonClickSlot(QMouseEvent *m_event)
{
    qDebug()<<"鼠标右键菜单事件响应";
    QMenu menu(this);   //创建一个菜单对象

    //方法一：通过addAction函数绑定菜单点击事件和对应的槽函数windowChangeSlot
    QAction *act1 = menu.addAction("窗口操作",this,&MainWindow::windowChangeSlot);  //使用addAction方法增加菜单项
    QAction *act2 = menu.addAction("控件操作");

    //方法二：使用connect函数绑定菜单事件和对应的槽函数addWingetSlot
    connect(act2,&QAction::triggered,this,&MainWindow::addWingetSlot);

    menu.exec(m_event->globalPosition().toPoint());  //在鼠标当前位置globalPos处显示菜单
}

void MainWindow::windowChangeSlot()
{
    //qDebug()<<"窗口操作菜单事件响应";
    setWindowTitle("新标题");
}


void MainWindow::addWingetSlot()
{
    //qDebug()<<"控件操作菜单事件响应";

    /***********botton操作***********/
    QPushButton *btn = new QPushButton(this); //创建一个按钮控件
    btn->setGeometry(100,100,100,50);     //设置按钮的位置：横坐标、纵坐标、宽度、高度

    //方法一：使用文件的绝对路径加载图标：不能移植
    //btn->setIcon(QIcon("E:\\QT\\2.研修课程\\1.QT图形库\\3.Qt事件系统\\Code\\EventSystem\\images\\btn.png"));

    //使用QT资源Resource的方式加载图标：可以移植
    btn->setIcon(QIcon(":/images/btn.png"));

    btn->setIconSize(QSize(100,50));   //设置Icon的大小

    //使用connect函数绑定控件事件和对应的槽函数addWingetSlot
    connect(btn,&QPushButton::clicked,this,&MainWindow::windowChangeSlot);
    btn->show();    //显示按钮控件



    /****************Label操作***************/
    QLabel *lab = new QLabel(this);   //定义标签
    lab->setText("这是一个标签");    //为标签设置文本显示
    lab->setGeometry(100,150,100,50);
    lab->show();


    /*******************TextEdit操作*****************/
    QTextEdit *txt = new QTextEdit("这是一个多行文本框",this);  //使用构造函数定义并设置文本框的提示语
    txt->setGeometry(100,200,100,100);
    txt->show();

    /********************ComboBox操作***************************/
    QComboBox *com = new QComboBox(this);
    com->addItem("列1");
    com->addItem("列2");
    com->setGeometry(100,300,100,100);
    //connect()
    connect(com,&QComboBox::currentIndexChanged,this,&MainWindow::windowChangeSlot);
    com->show();


    /***************CheckBox操作******************/
    QCheckBox *chk = new QCheckBox(this);
    chk->setText("选项1");
    connect(chk,&QCheckBox::checkStateChanged,this,&MainWindow::windowChangeSlot);
    chk->setGeometry(100,400,100,100);
    chk->show();
}

MainWindow::~MainWindow()
{
    delete ui;
}
