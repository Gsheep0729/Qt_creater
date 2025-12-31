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
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *LeftArea;
    QVBoxLayout *UserInfo;
    QHBoxLayout *User;
    QLabel *uname;
    QLabel *uid;
    QHBoxLayout *IP;
    QLabel *ip;
    QLabel *port;
    QHBoxLayout *UserSearch;
    QLineEdit *lineEdit;
    QPushButton *search;
    QListWidget *onlineuser;
    QWidget *verticalLayoutWidget_2;
    QVBoxLayout *RightArea;
    QLabel *label;
    QListWidget *receivemessage;
    QVBoxLayout *sendmessArea;
    QPlainTextEdit *sendmessagePlain;
    QHBoxLayout *horizontalLayout;
    QTextEdit *sendMessEdit;
    QPushButton *sendmessage;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(513, 312);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayoutWidget = new QWidget(centralwidget);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(0, 0, 177, 271));
        LeftArea = new QVBoxLayout(verticalLayoutWidget);
        LeftArea->setObjectName("LeftArea");
        LeftArea->setContentsMargins(0, 0, 0, 0);
        UserInfo = new QVBoxLayout();
        UserInfo->setObjectName("UserInfo");
        User = new QHBoxLayout();
        User->setSpacing(4);
        User->setObjectName("User");
        uname = new QLabel(verticalLayoutWidget);
        uname->setObjectName("uname");

        User->addWidget(uname);

        uid = new QLabel(verticalLayoutWidget);
        uid->setObjectName("uid");

        User->addWidget(uid);


        UserInfo->addLayout(User);

        IP = new QHBoxLayout();
        IP->setObjectName("IP");
        ip = new QLabel(verticalLayoutWidget);
        ip->setObjectName("ip");

        IP->addWidget(ip);

        port = new QLabel(verticalLayoutWidget);
        port->setObjectName("port");

        IP->addWidget(port);


        UserInfo->addLayout(IP);


        LeftArea->addLayout(UserInfo);

        UserSearch = new QHBoxLayout();
        UserSearch->setObjectName("UserSearch");
        lineEdit = new QLineEdit(verticalLayoutWidget);
        lineEdit->setObjectName("lineEdit");

        UserSearch->addWidget(lineEdit);

        search = new QPushButton(verticalLayoutWidget);
        search->setObjectName("search");

        UserSearch->addWidget(search);


        LeftArea->addLayout(UserSearch);

        onlineuser = new QListWidget(verticalLayoutWidget);
        onlineuser->setObjectName("onlineuser");

        LeftArea->addWidget(onlineuser);

        verticalLayoutWidget_2 = new QWidget(centralwidget);
        verticalLayoutWidget_2->setObjectName("verticalLayoutWidget_2");
        verticalLayoutWidget_2->setGeometry(QRect(190, 0, 321, 271));
        RightArea = new QVBoxLayout(verticalLayoutWidget_2);
        RightArea->setObjectName("RightArea");
        RightArea->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(verticalLayoutWidget_2);
        label->setObjectName("label");

        RightArea->addWidget(label);

        receivemessage = new QListWidget(verticalLayoutWidget_2);
        receivemessage->setObjectName("receivemessage");

        RightArea->addWidget(receivemessage);

        sendmessArea = new QVBoxLayout();
        sendmessArea->setObjectName("sendmessArea");
        sendmessagePlain = new QPlainTextEdit(verticalLayoutWidget_2);
        sendmessagePlain->setObjectName("sendmessagePlain");

        sendmessArea->addWidget(sendmessagePlain);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        sendMessEdit = new QTextEdit(verticalLayoutWidget_2);
        sendMessEdit->setObjectName("sendMessEdit");

        horizontalLayout->addWidget(sendMessEdit);

        sendmessage = new QPushButton(verticalLayoutWidget_2);
        sendmessage->setObjectName("sendmessage");

        horizontalLayout->addWidget(sendmessage);


        sendmessArea->addLayout(horizontalLayout);


        RightArea->addLayout(sendmessArea);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 513, 18));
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
        uname->setText(QCoreApplication::translate("MainWindow", "\344\270\273\346\234\272\345\220\215:", nullptr));
        uid->setText(QCoreApplication::translate("MainWindow", "\347\224\250\346\210\267ID:", nullptr));
        ip->setText(QCoreApplication::translate("MainWindow", "IP", nullptr));
        port->setText(QCoreApplication::translate("MainWindow", "Port", nullptr));
        search->setText(QCoreApplication::translate("MainWindow", "search", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "\350\201\212\345\244\251\345\256\244", nullptr));
        sendmessage->setText(QCoreApplication::translate("MainWindow", "\345\217\221\351\200\201\346\266\210\346\201\257", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
