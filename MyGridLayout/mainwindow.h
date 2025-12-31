#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QLabel>
#include <QKeyEvent>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

/**********************2048游戏************************
 * 基本功能：键盘上下左右按键按下后，所有数字要往对应的方向进行移动合并，并且创建一个新的随机数（2/4/8），放到一个空白处
 *
 * 移动操作规则：
 * 如果移到的位置上没有数字，直接将数字移动即可
 * 如果移到的位置上有数字，则需要判断两个数是否相等，若相等就合并，若不相等就保持不变
 *
 * 属性：随机数的二维数组（2/4/8）、空白格子二维数组、标签列表l1-l9
 *
 * 方法：
 * 1. 上下左右按键响应函数：移动函数
 * 2. 创建随机数2/4/8的函数
 * 3. 获取界面上空白格数组的函数
 * 4. 窗口更新函数（标签更新）
 */

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

    //上下左右按键事件响应函数
    void MoveUP();
    void MoveDown();
    void MoveLeft();
    void MoveRight();

    void keyPressEvent(QKeyEvent * eve);   //按键响应事件函数

    void CreateNumber();   //创建随机数函数
    void GetNullPos();    //获取空白格函数
    void UpdateLabel();   //更新窗口标签内容
    void RestartGame();   //重新开始游戏函数

private:
    Ui::MainWindow *ui;
    QVector<QVector<int>> number;  //随机数的二维数组（2/4/8）
    QVector<QVector<int>> nullpos; //空白格子二维数组
    QVector<QLabel *> labels;  //标签列表l1-l9
};
#endif // MAINWINDOW_H
