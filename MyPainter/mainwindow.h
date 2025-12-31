#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPixmap>
#include <QPainter>
#include <QPen>
#include <QPoint>
#include <QPointF>
#include <QMouseEvent>
#include <QPaintEvent>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE



/******* 功能：涂鸦   创建一个涂鸦版QPixmap********
 * 当鼠标按下的时候，记录涂鸦的起始位置
 * 当鼠标移动的时候，不断的记录涂鸦的结束位置画线条
 * 当鼠标释放的时候，记录最后一次涂鸦的结束位置画线条
 * 根据我的起始位置和结束位置不断的更新窗口
 * 将这些线段绘制到涂鸦版QPixmap，涂鸦版画完后就要映射到显示窗口上
 */
class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void mousePressEvent(QMouseEvent *m_evnt);   //鼠标按下的时候，记录涂鸦的起始位置
    void mouseMoveEvent(QMouseEvent *m_evnt);  //鼠标移动的时候，不断的记录涂鸦的结束位置画线条,且调用update触发QPaintEvent
    void mouseReleaseEvent(QMouseEvent *m_evnt);  //鼠标释放的时候，记录最后一次涂鸦的结束位置画线条，且调用update触发QPaintEvent
    void paintEvent(QPaintEvent *p_evnt);    //重写绘画过程  使用什么画笔画到哪个设备，再从设备将绘画映射到窗口

private:
    Ui::MainWindow *ui;
    QPixmap pix;     //绘图设备
    QPoint startPoint;   //线段起始位置
    QPoint endPoint;  //线段结束位置
    QPen pen;  //画笔

};
#endif // MAINWINDOW_H
