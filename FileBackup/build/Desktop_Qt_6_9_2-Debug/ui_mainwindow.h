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
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *TitleLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *Minibutton;
    QPushButton *Closebutton;
    QWidget *DockerArea;
    QVBoxLayout *verticalLayout;
    QPushButton *Upload;
    QPushButton *Download;
    QPushButton *Tasklist;
    QPushButton *Nodelist;
    QSpacerItem *verticalSpacer;
    QStackedWidget *FunctionList;
    QWidget *UploadWidget;
    QStackedWidget *CheckStackedWidget;
    QWidget *CheckFileTree;
    QListWidget *FileTree;
    QWidget *horizontalLayoutWidget_2;
    QHBoxLayout *BackupOption;
    QCheckBox *CheckAll;
    QPushButton *AppendFiles;
    QPushButton *RemoveFiles;
    QPushButton *RemoveAll;
    QSpacerItem *horizontalSpacer_2;
    QComboBox *CheckBackupNode;
    QComboBox *CheckBackupWay;
    QWidget *horizontalLayoutWidget_3;
    QHBoxLayout *ToolButton;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *CancelUpload;
    QPushButton *EnterUpload;
    QWidget *CheckFileTreeLayout;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *CheckLayout;
    QPushButton *CheckFiles;
    QSpacerItem *verticalSpacer_2;
    QLabel *CheckTips;
    QSpacerItem *verticalSpacer_3;
    QWidget *DownloadWidget;
    QStackedWidget *RemoteStacked;
    QWidget *CheckNode;
    QComboBox *ChecknodeComboBox;
    QWidget *RemoteFolder;
    QLabel *RemoteName;
    QListWidget *FolderTree;
    QWidget *horizontalLayoutWidget_4;
    QHBoxLayout *DownloadToolOption;
    QCheckBox *CheckAllFolder;
    QSpacerItem *horizontalSpacer_6;
    QPushButton *NewFolder;
    QPushButton *Delete;
    QPushButton *DownloadFolder;
    QWidget *TasklistWidget;
    QTabWidget *TaskStackedWidget;
    QWidget *Downloading;
    QListWidget *DownloadingList;
    QWidget *Finished;
    QListWidget *FinishedList;
    QWidget *NodelistWidget;
    QListWidget *listWidget;
    QWidget *horizontalLayoutWidget_5;
    QHBoxLayout *NodeToolOption;
    QCheckBox *CheckAllNode;
    QSpacerItem *horizontalSpacer_7;
    QPushButton *NewNode;
    QPushButton *RemoveNode;
    QPushButton *ChangeNode;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(792, 620);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        centralwidget->setStyleSheet(QString::fromUtf8("#centralwidget\n"
"{\n"
"background-color: rgb(12, 63, 121);\n"
"border-radius:10px;\n"
"border:1px solid rgb(30, 157, 255);\n"
"}"));
        horizontalLayoutWidget = new QWidget(centralwidget);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(0, 0, 791, 31));
        TitleLayout = new QHBoxLayout(horizontalLayoutWidget);
        TitleLayout->setObjectName("TitleLayout");
        TitleLayout->setContentsMargins(0, 0, 0, 0);
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        TitleLayout->addItem(horizontalSpacer);

        Minibutton = new QPushButton(horizontalLayoutWidget);
        Minibutton->setObjectName("Minibutton");
        Minibutton->setStyleSheet(QString::fromUtf8("#Minibutton{\n"
"border:none;\n"
"}\n"
"#Minibutton:hover{\n"
"	background-color: rgb(36, 162, 197);\n"
"}\n"
"#Minibutton:pressed{\n"
"	background-color: rgb(42, 209, 235);\n"
"}"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/icon/mini.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        Minibutton->setIcon(icon);

        TitleLayout->addWidget(Minibutton);

        Closebutton = new QPushButton(horizontalLayoutWidget);
        Closebutton->setObjectName("Closebutton");
        Closebutton->setStyleSheet(QString::fromUtf8("#Closebutton{\n"
"border:none;\n"
"border-top-right-radius:10px;\n"
"}\n"
"#Closebutton:hover{\n"
"	background-color: rgb(177, 0, 3);\n"
"}\n"
"#Closebutton:pressed{\n"
"	background-color: rgb(225, 0, 4);\n"
"}"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/icon/close.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        Closebutton->setIcon(icon1);

        TitleLayout->addWidget(Closebutton);

        DockerArea = new QWidget(centralwidget);
        DockerArea->setObjectName("DockerArea");
        DockerArea->setGeometry(QRect(10, 50, 111, 501));
        DockerArea->setStyleSheet(QString::fromUtf8("#DockerArea\n"
"{\n"
"	background-color: rgb(12, 63, 121);\n"
"	border:none;\n"
"}"));
        verticalLayout = new QVBoxLayout(DockerArea);
        verticalLayout->setSpacing(1);
        verticalLayout->setObjectName("verticalLayout");
        Upload = new QPushButton(DockerArea);
        Upload->setObjectName("Upload");
        Upload->setStyleSheet(QString::fromUtf8("#Upload{\n"
"border:none;\n"
"}\n"
"#Upload:hover{\n"
"	background-color: rgb(20, 111, 208);\n"
"}\n"
"#Upload:pressed{\n"
"	background-color: rgb(10, 55, 103);\n"
"}"));
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/icon/upload.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        Upload->setIcon(icon2);
        Upload->setIconSize(QSize(90, 90));

        verticalLayout->addWidget(Upload);

        Download = new QPushButton(DockerArea);
        Download->setObjectName("Download");
        Download->setStyleSheet(QString::fromUtf8("#Download{\n"
"border:none;\n"
"}\n"
"#Download:hover{\n"
"	background-color: rgb(20, 111, 208);\n"
"}\n"
"#Download:pressed{\n"
"	background-color: rgb(10, 55, 103);\n"
"}"));
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/icon/download.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        Download->setIcon(icon3);
        Download->setIconSize(QSize(90, 90));

        verticalLayout->addWidget(Download);

        Tasklist = new QPushButton(DockerArea);
        Tasklist->setObjectName("Tasklist");
        Tasklist->setStyleSheet(QString::fromUtf8("#Tasklist{\n"
"border:none;\n"
"}\n"
"#Tasklist:hover{\n"
"	background-color: rgb(20, 111, 208);\n"
"}\n"
"#Tasklist:pressed{\n"
"	background-color: rgb(10, 55, 103);\n"
"}"));
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/icon/tasklist.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        Tasklist->setIcon(icon4);
        Tasklist->setIconSize(QSize(90, 90));

        verticalLayout->addWidget(Tasklist);

        Nodelist = new QPushButton(DockerArea);
        Nodelist->setObjectName("Nodelist");
        Nodelist->setStyleSheet(QString::fromUtf8("#Nodelist{\n"
"border:none;\n"
"}\n"
"#Nodelist:hover{\n"
"	background-color: rgb(20, 111, 208);\n"
"}\n"
"#Nodelist:pressed{\n"
"	background-color: rgb(10, 55, 103);\n"
"}"));
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/icon/nodelist.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        Nodelist->setIcon(icon5);
        Nodelist->setIconSize(QSize(90, 90));

        verticalLayout->addWidget(Nodelist);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        FunctionList = new QStackedWidget(centralwidget);
        FunctionList->setObjectName("FunctionList");
        FunctionList->setGeometry(QRect(110, 40, 671, 521));
        UploadWidget = new QWidget();
        UploadWidget->setObjectName("UploadWidget");
        UploadWidget->setStyleSheet(QString::fromUtf8("#UploadWidget{\n"
"\n"
"	background-color: rgb(10, 55, 103);\n"
"}"));
        CheckStackedWidget = new QStackedWidget(UploadWidget);
        CheckStackedWidget->setObjectName("CheckStackedWidget");
        CheckStackedWidget->setGeometry(QRect(0, 10, 661, 501));
        CheckFileTree = new QWidget();
        CheckFileTree->setObjectName("CheckFileTree");
        CheckFileTree->setStyleSheet(QString::fromUtf8("#CheckFileTree{\n"
"\n"
"	background-color: rgb(10, 55, 103);\n"
"}"));
        FileTree = new QListWidget(CheckFileTree);
        FileTree->setObjectName("FileTree");
        FileTree->setGeometry(QRect(10, 10, 651, 391));
        horizontalLayoutWidget_2 = new QWidget(CheckFileTree);
        horizontalLayoutWidget_2->setObjectName("horizontalLayoutWidget_2");
        horizontalLayoutWidget_2->setGeometry(QRect(10, 410, 651, 41));
        BackupOption = new QHBoxLayout(horizontalLayoutWidget_2);
        BackupOption->setObjectName("BackupOption");
        BackupOption->setContentsMargins(0, 0, 0, 0);
        CheckAll = new QCheckBox(horizontalLayoutWidget_2);
        CheckAll->setObjectName("CheckAll");

        BackupOption->addWidget(CheckAll);

        AppendFiles = new QPushButton(horizontalLayoutWidget_2);
        AppendFiles->setObjectName("AppendFiles");

        BackupOption->addWidget(AppendFiles);

        RemoveFiles = new QPushButton(horizontalLayoutWidget_2);
        RemoveFiles->setObjectName("RemoveFiles");

        BackupOption->addWidget(RemoveFiles);

        RemoveAll = new QPushButton(horizontalLayoutWidget_2);
        RemoveAll->setObjectName("RemoveAll");

        BackupOption->addWidget(RemoveAll);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        BackupOption->addItem(horizontalSpacer_2);

        CheckBackupNode = new QComboBox(horizontalLayoutWidget_2);
        CheckBackupNode->setObjectName("CheckBackupNode");

        BackupOption->addWidget(CheckBackupNode);

        CheckBackupWay = new QComboBox(horizontalLayoutWidget_2);
        CheckBackupWay->addItem(QString());
        CheckBackupWay->addItem(QString());
        CheckBackupWay->setObjectName("CheckBackupWay");

        BackupOption->addWidget(CheckBackupWay);

        horizontalLayoutWidget_3 = new QWidget(CheckFileTree);
        horizontalLayoutWidget_3->setObjectName("horizontalLayoutWidget_3");
        horizontalLayoutWidget_3->setGeometry(QRect(10, 460, 651, 41));
        ToolButton = new QHBoxLayout(horizontalLayoutWidget_3);
        ToolButton->setObjectName("ToolButton");
        ToolButton->setContentsMargins(0, 0, 0, 0);
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        ToolButton->addItem(horizontalSpacer_3);

        CancelUpload = new QPushButton(horizontalLayoutWidget_3);
        CancelUpload->setObjectName("CancelUpload");

        ToolButton->addWidget(CancelUpload);

        EnterUpload = new QPushButton(horizontalLayoutWidget_3);
        EnterUpload->setObjectName("EnterUpload");

        ToolButton->addWidget(EnterUpload);

        CheckStackedWidget->addWidget(CheckFileTree);
        CheckFileTreeLayout = new QWidget();
        CheckFileTreeLayout->setObjectName("CheckFileTreeLayout");
        CheckFileTreeLayout->setStyleSheet(QString::fromUtf8("#CheckFileTreeLayout{\n"
"\n"
"	background-color: rgb(10, 55, 103);\n"
"}"));
        verticalLayoutWidget = new QWidget(CheckFileTreeLayout);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(200, -1, 277, 511));
        CheckLayout = new QVBoxLayout(verticalLayoutWidget);
        CheckLayout->setObjectName("CheckLayout");
        CheckLayout->setContentsMargins(0, 0, 0, 0);
        CheckFiles = new QPushButton(verticalLayoutWidget);
        CheckFiles->setObjectName("CheckFiles");
        QIcon icon6(QIcon::fromTheme(QIcon::ThemeIcon::WindowNew));
        CheckFiles->setIcon(icon6);
        CheckFiles->setIconSize(QSize(150, 150));

        CheckLayout->addWidget(CheckFiles);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        CheckLayout->addItem(verticalSpacer_2);

        CheckTips = new QLabel(verticalLayoutWidget);
        CheckTips->setObjectName("CheckTips");
        QFont font;
        font.setPointSize(19);
        font.setBold(true);
        CheckTips->setFont(font);

        CheckLayout->addWidget(CheckTips);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        CheckLayout->addItem(verticalSpacer_3);

        CheckStackedWidget->addWidget(CheckFileTreeLayout);
        FunctionList->addWidget(UploadWidget);
        DownloadWidget = new QWidget();
        DownloadWidget->setObjectName("DownloadWidget");
        DownloadWidget->setStyleSheet(QString::fromUtf8("#DownloadWidget{\n"
"	background-color: rgb(10, 55, 103);\n"
"}"));
        RemoteStacked = new QStackedWidget(DownloadWidget);
        RemoteStacked->setObjectName("RemoteStacked");
        RemoteStacked->setGeometry(QRect(0, 10, 651, 501));
        CheckNode = new QWidget();
        CheckNode->setObjectName("CheckNode");
        CheckNode->setStyleSheet(QString::fromUtf8("#CheckNode{\n"
"\n"
"	background-color: rgb(10, 55, 103);\n"
"}"));
        ChecknodeComboBox = new QComboBox(CheckNode);
        ChecknodeComboBox->setObjectName("ChecknodeComboBox");
        ChecknodeComboBox->setGeometry(QRect(260, 150, 181, 111));
        RemoteStacked->addWidget(CheckNode);
        RemoteFolder = new QWidget();
        RemoteFolder->setObjectName("RemoteFolder");
        RemoteFolder->setStyleSheet(QString::fromUtf8("#RemoteFolder{\n"
"\n"
"	background-color: rgb(10, 55, 103);\n"
"}"));
        RemoteName = new QLabel(RemoteFolder);
        RemoteName->setObjectName("RemoteName");
        RemoteName->setGeometry(QRect(0, 10, 641, 16));
        FolderTree = new QListWidget(RemoteFolder);
        FolderTree->setObjectName("FolderTree");
        FolderTree->setGeometry(QRect(0, 30, 641, 421));
        horizontalLayoutWidget_4 = new QWidget(RemoteFolder);
        horizontalLayoutWidget_4->setObjectName("horizontalLayoutWidget_4");
        horizontalLayoutWidget_4->setGeometry(QRect(0, 459, 641, 41));
        DownloadToolOption = new QHBoxLayout(horizontalLayoutWidget_4);
        DownloadToolOption->setObjectName("DownloadToolOption");
        DownloadToolOption->setContentsMargins(0, 0, 0, 0);
        CheckAllFolder = new QCheckBox(horizontalLayoutWidget_4);
        CheckAllFolder->setObjectName("CheckAllFolder");

        DownloadToolOption->addWidget(CheckAllFolder);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        DownloadToolOption->addItem(horizontalSpacer_6);

        NewFolder = new QPushButton(horizontalLayoutWidget_4);
        NewFolder->setObjectName("NewFolder");

        DownloadToolOption->addWidget(NewFolder);

        Delete = new QPushButton(horizontalLayoutWidget_4);
        Delete->setObjectName("Delete");

        DownloadToolOption->addWidget(Delete);

        DownloadFolder = new QPushButton(horizontalLayoutWidget_4);
        DownloadFolder->setObjectName("DownloadFolder");

        DownloadToolOption->addWidget(DownloadFolder);

        RemoteStacked->addWidget(RemoteFolder);
        FunctionList->addWidget(DownloadWidget);
        TasklistWidget = new QWidget();
        TasklistWidget->setObjectName("TasklistWidget");
        TasklistWidget->setStyleSheet(QString::fromUtf8("#TasklistWidget{\n"
"\n"
"	background-color: rgb(10, 55, 103);\n"
"}"));
        TaskStackedWidget = new QTabWidget(TasklistWidget);
        TaskStackedWidget->setObjectName("TaskStackedWidget");
        TaskStackedWidget->setGeometry(QRect(0, 10, 651, 501));
        Downloading = new QWidget();
        Downloading->setObjectName("Downloading");
        DownloadingList = new QListWidget(Downloading);
        DownloadingList->setObjectName("DownloadingList");
        DownloadingList->setGeometry(QRect(0, 0, 641, 471));
        TaskStackedWidget->addTab(Downloading, QString());
        Finished = new QWidget();
        Finished->setObjectName("Finished");
        FinishedList = new QListWidget(Finished);
        FinishedList->setObjectName("FinishedList");
        FinishedList->setGeometry(QRect(0, 0, 641, 471));
        TaskStackedWidget->addTab(Finished, QString());
        FunctionList->addWidget(TasklistWidget);
        NodelistWidget = new QWidget();
        NodelistWidget->setObjectName("NodelistWidget");
        NodelistWidget->setStyleSheet(QString::fromUtf8("#NodelistWidget{\n"
"	background-color: rgb(50, 75, 123);\n"
"}"));
        listWidget = new QListWidget(NodelistWidget);
        listWidget->setObjectName("listWidget");
        listWidget->setGeometry(QRect(-5, 10, 671, 451));
        horizontalLayoutWidget_5 = new QWidget(NodelistWidget);
        horizontalLayoutWidget_5->setObjectName("horizontalLayoutWidget_5");
        horizontalLayoutWidget_5->setGeometry(QRect(0, 470, 661, 41));
        NodeToolOption = new QHBoxLayout(horizontalLayoutWidget_5);
        NodeToolOption->setObjectName("NodeToolOption");
        NodeToolOption->setContentsMargins(0, 0, 0, 0);
        CheckAllNode = new QCheckBox(horizontalLayoutWidget_5);
        CheckAllNode->setObjectName("CheckAllNode");

        NodeToolOption->addWidget(CheckAllNode);

        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        NodeToolOption->addItem(horizontalSpacer_7);

        NewNode = new QPushButton(horizontalLayoutWidget_5);
        NewNode->setObjectName("NewNode");

        NodeToolOption->addWidget(NewNode);

        RemoveNode = new QPushButton(horizontalLayoutWidget_5);
        RemoveNode->setObjectName("RemoveNode");

        NodeToolOption->addWidget(RemoveNode);

        ChangeNode = new QPushButton(horizontalLayoutWidget_5);
        ChangeNode->setObjectName("ChangeNode");

        NodeToolOption->addWidget(ChangeNode);

        FunctionList->addWidget(NodelistWidget);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 792, 27));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        FunctionList->setCurrentIndex(0);
        TaskStackedWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        Minibutton->setText(QString());
        Closebutton->setText(QString());
        Upload->setText(QString());
        Download->setText(QString());
        Tasklist->setText(QString());
        Nodelist->setText(QString());
        CheckAll->setText(QCoreApplication::translate("MainWindow", "\351\200\211\346\213\251\345\205\250\351\203\250", nullptr));
        AppendFiles->setText(QCoreApplication::translate("MainWindow", "\346\226\260\345\242\236", nullptr));
        RemoveFiles->setText(QCoreApplication::translate("MainWindow", "\347\247\273\351\231\244", nullptr));
        RemoveAll->setText(QCoreApplication::translate("MainWindow", "\345\205\250\351\203\250\347\247\273\351\231\244", nullptr));
        CheckBackupNode->setPlaceholderText(QCoreApplication::translate("MainWindow", "\345\244\207\344\273\275\350\212\202\347\202\271", nullptr));
        CheckBackupWay->setItemText(0, QCoreApplication::translate("MainWindow", "\347\253\213\345\215\263\345\244\207\344\273\275", nullptr));
        CheckBackupWay->setItemText(1, QCoreApplication::translate("MainWindow", "\345\256\232\346\227\266\345\244\207\344\273\275", nullptr));

        CheckBackupWay->setPlaceholderText(QCoreApplication::translate("MainWindow", "\345\244\207\344\273\275\346\226\271\345\274\217", nullptr));
        CancelUpload->setText(QCoreApplication::translate("MainWindow", "\345\217\226\346\266\210", nullptr));
        EnterUpload->setText(QCoreApplication::translate("MainWindow", "\347\241\256\345\256\232", nullptr));
        CheckFiles->setText(QString());
        CheckTips->setText(QCoreApplication::translate("MainWindow", "\347\202\271\345\207\273\344\270\212\344\274\240\346\210\226\346\213\226\345\212\250\346\226\207\344\273\266\350\207\263\346\255\244", nullptr));
        ChecknodeComboBox->setPlaceholderText(QCoreApplication::translate("MainWindow", "\351\200\211\346\213\251\350\212\202\347\202\271", nullptr));
        RemoteName->setText(QString());
        CheckAllFolder->setText(QCoreApplication::translate("MainWindow", "\345\205\250\351\203\250\351\200\211\346\213\251", nullptr));
        NewFolder->setText(QCoreApplication::translate("MainWindow", "\346\226\260\345\273\272", nullptr));
        Delete->setText(QCoreApplication::translate("MainWindow", "\345\210\240\351\231\244", nullptr));
        DownloadFolder->setText(QCoreApplication::translate("MainWindow", "\344\270\213\350\275\275", nullptr));
        TaskStackedWidget->setTabText(TaskStackedWidget->indexOf(Downloading), QCoreApplication::translate("MainWindow", "\350\277\233\350\241\214\344\270\255", nullptr));
        TaskStackedWidget->setTabText(TaskStackedWidget->indexOf(Finished), QCoreApplication::translate("MainWindow", "\345\267\262\345\256\214\346\210\220", nullptr));
        CheckAllNode->setText(QCoreApplication::translate("MainWindow", "\351\200\211\346\213\251\345\205\250\351\203\250", nullptr));
        NewNode->setText(QCoreApplication::translate("MainWindow", "\346\226\260\345\242\236\350\212\202\347\202\271", nullptr));
        RemoveNode->setText(QCoreApplication::translate("MainWindow", "\347\247\273\351\231\244\350\212\202\347\202\271", nullptr));
        ChangeNode->setText(QCoreApplication::translate("MainWindow", "\346\233\264\346\224\271\351\205\215\347\275\256", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
