#include "mainwindow.h"

#include <QApplication>

/**
 * @brief 应用程序主函数
 * @param argc 命令行参数个数
 * @param argv 命令行参数数组
 * @return int 应用程序退出状态码
 * 
 * 该函数是Qt应用程序的入口点，负责初始化应用程序对象、创建主窗口并启动事件循环。
 */
int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    w.show();
    return a.exec();
}