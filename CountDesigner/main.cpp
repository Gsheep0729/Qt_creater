#include "mainwindow.h"
//#include "mycount.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    //MyCount  *button = new MyCount(w);
    w.show();
    return a.exec();
}
