#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMouseEvent>
#include <QDebug>
#include <QMenu>
#include <QPushButton>
#include <QLabel>
#include <QTextEdit>
#include <QComboBox>
#include <QCheckBox>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT    // 元对象？启动！

public:
    MainWindow(QWidget *parent = nullptr);
    void mousePressEvent(QMouseEvent *m_event);//鼠标按下响应函数
    ~MainWindow();

private:
    Ui::MainWindow *ui;

//  signals声明鼠标双击信号发射函数
signals:
    void mouseButtonDblClickSig();//鼠标双击信号
    void mouseRButonClickSig(QMouseEvent *m_event);//鼠标右键点击信号

//  slots声明鼠标双击信号槽响应函数
public slots:
    void mouseButtonDblClickSlot()
    {
        qDebug()<<"鼠标双击信号槽响应函数被调用了！！！";
    }
    void mouseRButtonClickSlot(QMouseEvent *m_event);
    void windowChangeSlot();    //定义窗口操作槽函数
    void addWingetSlot();  //定义控件操作槽函数
};
#endif // MAINWINDOW_H
