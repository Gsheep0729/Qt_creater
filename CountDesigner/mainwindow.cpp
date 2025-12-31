#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "mycount.h"
#include <QWidget>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    mycount  *button = new mycount(this);
    button->reset();
    button->move(0,0);


}

MainWindow::~MainWindow()
{
    delete ui;
}
