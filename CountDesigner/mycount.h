#ifndef MYCOUNT_H
#define MYCOUNT_H
#include <QLabel>
#include <QPushButton>
#include <QWidget>


/*
 *  实现一个带有两个按钮+一个显示功能的计数器
 *  自定义一个组件：横排
 *  左边是一个用于做减法（每点击一下按钮，计数值-1）的button
 *  中间是一个用于显示当前计数值的Label
 *  右边是一个用于做加法（计数值+1）的Button
 *
 *  属性：两个Button和一个Label，计数的值Count
 *
 *  方法：
 *  功能函数：
 *  按钮点击后自增自减的函数
 *  复位函数
 *  计数器值获取函数
 *
 *  计数器界面调整函数event：
 *  计数器窗口大小调整函数
 *
 */

#include <QWidget>
#include <QLabel>
#include <QPushButton>
/*
    实现一个带有两个按钮的计数器
        所有的组件横向排列
        左边一个按钮用于计数器的值自减
        右边一个按钮用于计数器的值自增
        中间一个组件用于显示当前计数器的值

        方法：
            按钮点击之后的自增自减的
            对于计数器值的获取
            复位计数器值
*/
class mycount : public QWidget
{
    Q_OBJECT
public:
    explicit mycount(QWidget *parent = nullptr);    // 构造函数
    ~mycount(); // 析构函数
    int value() const; // 获取当前计数器的值
    void reset();   // 复位计数器值

private slots:
    void valueAdd(); // 计数器值自增
    void valueMinus();  // 计数器值自减



private:
    void resizeEvent(QResizeEvent* ev); // 重写窗口大小调整函数


private:
    int count;  // 计数器的值
    QPushButton *addButton; // 自增按钮
    QPushButton *minusButton;   // 自减按钮
    QLabel      *valueLabel ;   // 显示计数器的值

};

#endif // MYCOUNT_H
