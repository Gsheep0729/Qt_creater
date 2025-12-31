#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    resize(500,500);
    pix = QPixmap(this->width(),this->height());   //设置画布的大小
    pix.fill(Qt::white);   //设置画笔背景为白色
    pen.setColor(QColor(255,0,0));    //设置画笔颜色为红色
}


//鼠标左键按下的时候，记录涂鸦的起始位置
void MainWindow::mousePressEvent(QMouseEvent *m_evnt)
{
    if(m_evnt->button()==Qt::LeftButton)
        startPoint = m_evnt->pos();
}

//鼠标左键移动的时候，不断的记录涂鸦的结束位置画线条,且调用update触发QPaintEvent
//鼠标移动不是具体的某一个按键，要获取鼠标滑动事件
//第一种方式：在鼠标左键按下时，立一个flag，直到鼠标释放时将flag释放，鼠标移动事件就只需要判断这个flag即可
//第二种方式：通过事件的buttons函数（判断滑动）来获取，同时配合LeftButton（判断左键）
void MainWindow::mouseMoveEvent(QMouseEvent *m_evnt)
{
    if(m_evnt->buttons()&Qt::LeftButton)
    {
        endPoint = m_evnt->pos();
        update();    //更新窗口，发送QPaintEvent事件
    }
}


//鼠标释放的时候，记录最后一次涂鸦的结束位置画线条，且调用update触发QPaintEvent
void MainWindow::mouseReleaseEvent(QMouseEvent *m_evnt)
{
    if(m_evnt->button()==Qt::LeftButton)
    {
        endPoint = m_evnt->pos();
        update();
    }
}


//重写绘画过程  使用什么画笔画到哪个设备，再从设备将绘画映射到窗口
//根据起始位置，使用画笔pen画线段到画布pix上
//将pix上的图像画到窗口
void MainWindow::paintEvent(QPaintEvent *p_evnt)
{
    QPainter pixpt(&pix);   //画图工具,具体画到什么地方就是在定义QPainter工具的时候使用构造函数设置的
    pixpt.setPen(pen);
    pixpt.setRenderHint(QPainter::Antialiasing,true);   //抗锯齿
    pixpt.drawLine(startPoint,endPoint);  //使用起始点和结束点来画线段

    QPainter winpt(this);  //指定画图设备为当前窗口

    //（0,0）就是鼠标和最终画出来的点的位置的偏移量
    winpt.drawPixmap(0,0,pix);    //将画布pix上的图像绘制到窗口的（0,0）位置开始

    startPoint = endPoint;   //复位，为下一次画做准备
}
MainWindow::~MainWindow()
{
    delete ui;
}
