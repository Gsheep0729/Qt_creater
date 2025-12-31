/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *gridLayoutWidget;
    QGridLayout *gridLayout;
    QLabel *l1;
    QLabel *l7;
    QLabel *l2;
    QLabel *l4;
    QLabel *l3;
    QLabel *l5;
    QLabel *l8;
    QLabel *l6;
    QLabel *l9;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayoutWidget = new QWidget(centralwidget);
        gridLayoutWidget->setObjectName("gridLayoutWidget");
        gridLayoutWidget->setGeometry(QRect(10, 10, 781, 551));
        gridLayout = new QGridLayout(gridLayoutWidget);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        l1 = new QLabel(gridLayoutWidget);
        l1->setObjectName("l1");
        QFont font;
        font.setPointSize(20);
        font.setBold(true);
        l1->setFont(font);
        l1->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(l1, 0, 0, 1, 1);

        l7 = new QLabel(gridLayoutWidget);
        l7->setObjectName("l7");
        l7->setFont(font);
        l7->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(l7, 2, 0, 1, 1);

        l2 = new QLabel(gridLayoutWidget);
        l2->setObjectName("l2");
        l2->setFont(font);
        l2->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(l2, 0, 1, 1, 1);

        l4 = new QLabel(gridLayoutWidget);
        l4->setObjectName("l4");
        l4->setFont(font);
        l4->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(l4, 1, 0, 1, 1);

        l3 = new QLabel(gridLayoutWidget);
        l3->setObjectName("l3");
        l3->setFont(font);
        l3->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(l3, 0, 2, 1, 1);

        l5 = new QLabel(gridLayoutWidget);
        l5->setObjectName("l5");
        l5->setFont(font);
        l5->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(l5, 1, 1, 1, 1);

        l8 = new QLabel(gridLayoutWidget);
        l8->setObjectName("l8");
        l8->setFont(font);
        l8->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(l8, 2, 1, 1, 1);

        l6 = new QLabel(gridLayoutWidget);
        l6->setObjectName("l6");
        l6->setFont(font);
        l6->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(l6, 1, 2, 1, 1);

        l9 = new QLabel(gridLayoutWidget);
        l9->setObjectName("l9");
        l9->setFont(font);
        l9->setAlignment(Qt::AlignmentFlag::AlignCenter);

        gridLayout->addWidget(l9, 2, 2, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 18));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        l1->setText(QString());
        l7->setText(QString());
        l2->setText(QString());
        l4->setText(QString());
        l3->setText(QString());
        l5->setText(QString());
        l8->setText(QString());
        l6->setText(QString());
        l9->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
