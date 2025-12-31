#include "mainwindow.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;


    //信号和槽连接
   // w.connect(&w,SIGNAL(mouseButtonDblClickSig()),&w,SLOT(mouseButtonDblClickSlot()));
    //w.connect(&w,&(w.mouseButtonDblClickSig),&w,&(w.mouseButtonDblClickSlot));
    MainWindow::connect(&w,&MainWindow::mouseButtonDblClickSig,&w,&MainWindow::mouseButtonDblClickSlot);
    MainWindow::connect(&w,&MainWindow::mouseRButonClickSig,&w,&MainWindow::mouseRButtonClickSlot);
    w.show();
    return a.exec();
}
