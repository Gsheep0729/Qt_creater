#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QFile>
#include <QFileDialog>
#include <QDir>
#include <QDebug>
#include <QTreeWidgetItem>



/*********文本编辑器********************************
  - 功能包含：
    - 左边树状列表（工作路径）
    - 右边文本编辑区域
    - 保存/打开文件/打开文件夹的选项

    树状列表：QDir类获取当前目录下的文件及子文件夹列表entryList，循环的读取列表内容显示到DirTree上
    右边的文本编辑区域：打开文件  open
            并将读取到文件内容显示在FileText上，   read
            FileText上编辑文本内容，当点击保存按钮时，能将修改后的文件内容保存到文件   write
**********/

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->DirTree->setHeaderLabels(QStringList()<<"目录结构");
    //使用[=]在添加菜单选项的同时响应菜单按钮事件；


    // 打开文件功能
    ui->menubar->addAction("预览文件",[=]{
        QString fileName = QFileDialog::getOpenFileName(this, "选择文件", "", "All Files (*)");
        if(fileName.isEmpty()) {
            return; // 用户取消选择
        }

        currentFile = fileName;
        QFile myFile(currentFile);
        ui->FileText->clear();

        if(!myFile.open(QFile::ReadOnly | QFile::Text)) {
            qDebug() << "文件预览失败：" << myFile.errorString();
            ui->FileText->appendPlainText("文件预览失败！");
            return;
        }

        QTextStream in(&myFile); // 创建文本流
        // in.setCodec("UTF-8"); // 设置编码
        ui->FileText->setPlainText(in.readAll()); // 读取文件内容放到显示区
        myFile.close();
    });


    //保存文件功能
    ui->menubar->addAction("保存修改",[=]{
        if(currentFile.isEmpty())   //如果当前文件为空，则提示用户选择文件
        {
            qDebug()<<"请选择文件！";
            ui->FileText->appendPlainText("请选择文件！");
            return;
        }
        QFile myFile(currentFile);
        if(!myFile.open(QFile::WriteOnly))   //以WriteOnly方式打开文件，覆盖原文件
        {
            qDebug()<<"文件打开失败！";
        }
        else
        {
            QString content = ui->FileText->toPlainText();   //从文本框拿出内容write到文件
            myFile.write(content.toStdString().c_str());    // 转换为C字符串并写入
            myFile.close();
            originalContent = content; // 保存后更新原始内容
        }
    });

    // 添加取消修改功能
    ui->menubar->addAction("取消修改", [=]{
        if (currentFile.isEmpty()) {
            ui->FileText->appendPlainText("没有打开文件，无法取消修改。");
        } else {
            ui->FileText->setPlainText(originalContent);
        }
    });


    //打开文件夹功能
    ui->menubar->addAction("打开文件夹",[=]{
        currentPath = QFileDialog::getExistingDirectory();  //获取当前路径

        //添加树根,当前路径作为树根
        QTreeWidgetItem *f_Tree = new QTreeWidgetItem(ui->DirTree);
        f_Tree->setText(0,currentPath);
        ui->DirTree->addTopLevelItem(f_Tree);

        QDir dir(currentPath);
        QStringList list_tree = dir.entryList();   //获取当前路径下的文件及子目录名字列表

        //循环的从list_tree中读取子文件名，将其添加到f_Tree的子树中
        for(auto name:list_tree)
        {
            QTreeWidgetItem *c_Tree = new QTreeWidgetItem(f_Tree);   //定义f_Tree的子树
            c_Tree->setText(0,name);
        }


        //详细的资源管理器，要判断子树是文件还是目录，如果是文件isFile，就同上，如果是目录isDir，就需要使用递归来不断的调用自己
        //选中一个目录或者文件时，在FileText中显示相应的内容
    });
}

MainWindow::~MainWindow()
{
    delete ui;
}
