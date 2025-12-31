#include "mainwindow.h"

#include <QApplication>
// 添加Qt网络模块支持
#include <QtNetwork>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    // 启用Qt网络功能
    a.addLibraryPath("QtNetwork");
    
    MainWindow w;
    w.show();
    return a.exec();
}