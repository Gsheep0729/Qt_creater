#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "Fileitem.h"
#include "MsgDialog.h"
#include "TaskItem.h"

#include <QGraphicsDropShadowEffect>
#include <QFileDialog>
#include <QSqlDatabase>
#include <QSqlQuery>
#include <QSqlError>
#include <QFile>
#include <QFileInfo>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    NetworkInit();//注意NetWorkInit必须在MySQLInit前
    MysqlInit();

    GuiInit();
    EventInit();
    on_change_stackedWidget(0);
}

MainWindow::~MainWindow()
{
    delete ui;
}



/*********************************************************************************/
/************************************主页面操作函数*********************************************/
/*********************************************************************************/

//网络初始化相关操作
void MainWindow::NetworkInit()
{
    nw = new NetWork(this);   //网络操作对象初始化
}

//数据库初始化操作
void MainWindow::MysqlInit()
{
    //1. 设置数据库连接属性
    //添加数据库连接
    QSqlDatabase db = QSqlDatabase::addDatabase("QMYSQL"); //设置数据库引擎
    db.setHostName("localhost");//设置主机名
    db.setUserName("root");   //设置数据库登录的用户名
    db.setPassword("12345678"); //设置登录的的秘密
    db.setDatabaseName("test"); //设置使用的数据库

    //2. 连接数据库
    if(!db.open())
    {
        qDebug()<<"ERROR: failed to connect mysql database:"<<db.lastError().type()<<"::::"<<db.lastError().text();
        return;
    }

    //3.执行数据库操作
    QString sql;
    QSqlQuery query;
    sql = "CREATE TABLE IF NOT EXISTS node_list(id INT PRIMARY KEY,name VARCHAR(255) NOT NULL,ipv4 VARCHAR(255) NOT NULL,port INT NOT NULL);";
    query.exec(sql);

    sql = "SELECT * FROM node_list;";
    if(query.exec(sql))
    {
        //4. 数据处理：
        //(1)拿出查到的信息，将节点信息添加到节点列表、上传操作的备份节点、下载操作的节点列表中
        //(2)从client端发起到节点列表所在的server节点的连接
        while(query.next())
        {
            //(1)拿出查到的信息，将节点信息添加到节点列表、上传操作的备份节点、下载操作的节点列表中
            //将节点信息添加到节点列表
            appendNodeItem(query.value("name").toString(),
                           query.value("ipv4").toString(),
                           query.value("port").toInt());

            //将节点信息添加到上传操作的备份节点
            ui->CheckBackupNode->addItem(query.value("name").toString());
            //将节点信息添加到下载操作的节点列表中
            ui->ChecknodeComboBox->addItem(query.value("name").toString());

            //(2)从client端发起到节点列表所在的server节点的连接
            nw->connectToHost(query.value("ipv4").toString(),query.value("port").toInt());

        }
    }
    else
    {
        qDebug()<<"No Node Item in Database,Please Add Node first!!!!";
    }
}


//窗口初始化：去除窗口边框，设置窗口透明，添加内部阴影
void MainWindow::GuiInit()
{
    //设置窗口无边框   删除原有窗口的最小化和关闭按钮
    setWindowFlag(Qt::FramelessWindowHint);

    //设置窗口为透明背景
    setAttribute(Qt::WA_TranslucentBackground);

    //添加内部阴影
    QGraphicsDropShadowEffect *window = new QGraphicsDropShadowEffect(this);
    window->setBlurRadius(10);
    window->setOffset(0);
    window->setColor(QColor(0x00,0x00,0x00,255));
    setGraphicsEffect(window);

}


//关联左侧DockerArea中的按钮事件响应，不做事件响应的动作，关联按钮事件与按钮事件响应函数on_change_stackedWidget
void MainWindow::EventInit()
{
    connect(ui->Upload,&QPushButton::clicked,this,[=]{on_change_stackedWidget(0);});  //关联upload
    connect(ui->Download,&QPushButton::clicked,this,[=]{on_change_stackedWidget(1);});
    connect(ui->Tasklist,&QPushButton::clicked,this,[=]{on_change_stackedWidget(2);});
    connect(ui->Nodelist,&QPushButton::clicked,this,[=]{on_change_stackedWidget(3);});
}


//上传、下载、任务列表、节点列表按钮事件响应槽函数
//1. stackedWidget切换到对应的子页面
//2. 上传、下载、任务列表、节点列表按钮背景要调色
void MainWindow::on_change_stackedWidget(int index)
{
    static int oldIndex = 0; //静态变量记录旧的页面动态情况，所有对象共享,用了切换旧页面按钮的颜色

    ui->FunctionList->setCurrentIndex(index);  //stackedWidget切换到对应的子页面

    //调整对应的按钮背景色
    switch(index)
    {
    case 0:
        ui->Upload->setStyleSheet(ui->Upload->styleSheet()+"#Upload:active{background-color:rgb(10, 55, 103);}");
        break;
    case 1:
        ui->Download->setStyleSheet(ui->Download->styleSheet()+"#Download:active{background-color:rgb(10, 55, 103);}");
        break;
    case 2:
        ui->Tasklist->setStyleSheet(ui->Tasklist->styleSheet()+"#Tasklist:active{background-color:rgb(10, 55, 103);}");
        break;
    case 3:
        ui->Nodelist->setStyleSheet(ui->Nodelist->styleSheet()+"#Nodelist:active{background-color:rgb(10, 55, 103);}");
        break;
    }
    if(index == oldIndex) return;
    switch(oldIndex)
    {
    case 0:
        ui->Upload->setStyleSheet(ui->Upload->styleSheet().remove("#Upload:active{background-color:rgb(10, 55, 103);}"));
        break;
    case 1:
        ui->Download->setStyleSheet(ui->Download->styleSheet().remove("#Download:active{background-color:rgb(10, 55, 103);}"));
        break;
    case 2:
        ui->Tasklist->setStyleSheet(ui->Tasklist->styleSheet().remove("#Tasklist:active{background-color:rgb(10, 55, 103);}"));
        break;
    case 3:
        ui->Nodelist->setStyleSheet(ui->Nodelist->styleSheet().remove("#Nodelist:active{background-color:rgb(10, 55, 103);}"));
        break;
    }
    oldIndex = index;   //将oldIndex设置为前一次的index
}

void MainWindow::on_Minibutton_clicked()  //窗口最小化槽函数
{
    showMinimized();
}


void MainWindow::on_Closebutton_clicked()   //窗口关闭槽函数
{
    close();
}



/*********************************************************************************/
/************************************文件上传操作函数*********************************************/
/*********************************************************************************/

//新增文件按钮响应槽函数
//1. 从本地文件夹读取一个文件
//2. 显示文件信息
void MainWindow::on_AppendFiles_clicked()
{
    QStringList filelist = QFileDialog::getOpenFileNames(); //打开当前目录
    for(QString File:filelist)
    {
        FileItem *fileItem = new FileItem();
        QListWidgetItem *item = new QListWidgetItem();
        item->setSizeHint(fileItem->size());

        //为fileItem设置文件信息
        QFileInfo fileInfor(File);   //读文件信息
        fileItem->setFileName(fileInfor.fileName());
        fileItem->setFileSize(fileInfor.size());
        fileItem->setFilePath(fileInfor.path());
        fileItem->setItemIndex(ui->FileTree->row(item));

        //将fileItem添加到QListWidgetItem  FileTree中
        ui->FileTree->addItem(item);
        ui->FileTree->setItemWidget(item,fileItem);   //将fileItem设置到item中
    }
}

//移除选中的文件按钮响应槽函数
//1. 遍历FileTree，删除FileTree中被选中的fileItem
void MainWindow::on_RemoveFiles_clicked()
{
    int count = ui->FileTree->count();   //先暂存FileTree中的fileItem数量
    for(int index=0;index<count;index++)
    {
        FileItem *fileItem = static_cast< FileItem *>(ui->FileTree->itemWidget(ui->FileTree->item(index)));  //获取item
        if(fileItem->getCheckStatus() == Qt::Unchecked)  //如果不是被选中的item，跳过
            continue;

        //如果是被选中的item，就执行删除操作
        ui->FileTree->removeItemWidget(ui->FileTree->item(index));
        ui->FileTree->takeItem(index);
    }
}

//清除FileTree中的所有文件
void MainWindow::on_RemoveAll_clicked()
{
    ui->FileTree->clear();

}

//选中所有文件槽函数
//1. 当文件都没有被选中的时候，点击按钮后应该将所有文件都置于被选中
//2. 当文件都是被选中状态时，点击按钮后应该将所有文件都置于未被选中
void MainWindow::on_CheckAll_checkStateChanged(const Qt::CheckState &arg1)
{
    if(arg1 == Qt::Checked)
    {
        //将所有的item都设置为被选中状态
        int count = ui->FileTree->count();
        for(int index =0; index<count;index++)
        {
            QListWidgetItem *item = ui->FileTree->item(index);
            FileItem *fileItem = static_cast<FileItem *>(ui->FileTree->itemWidget(item));
            if(!fileItem)continue;
            fileItem->setCheckStatus(Qt::Checked);  //更改状态为选中
        }
        ui->CheckAll->setText("取消全选");  //设置提示信息
    }
    else
    {
        //将所有的item设置为未选中状态
        int count = ui->FileTree->count();
        for(int index =0; index<count;index++)
        {
            QListWidgetItem *item = ui->FileTree->item(index);
            FileItem *fileItem = static_cast<FileItem *>(ui->FileTree->itemWidget(item));
            if(!fileItem)continue;
            fileItem->setCheckStatus(Qt::Unchecked);  //更改状态为未选中
        }
        ui->CheckAll->setText("选择全部");  //设置提示信息
    }
}

//取消上传：将FileTree中的文件全部清除
void MainWindow::on_CancelUpload_clicked()
{
    ui->FileTree->clear();
    ui->CheckStackedWidget->setCurrentIndex(0);
}


//上传文件：
//1. 将文件上传到服务器：socket通讯
//2. 清除FileTree中的所有文件
void MainWindow::on_EnterUpload_clicked()
{
    //1. 将文件上传到服务器：socket通讯
    //实现文件上传
    //遍历文件树，逐个将文件上传到服务器，同时要切换到工作列表菜单页面，显示上传进度
    for(int index=0;index<ui->FileTree->count();index++)
    {
        //获取待上传的文件信息
        QListWidgetItem *item = ui->FileTree->item(index);
        FileItem *fileitem = static_cast<FileItem*>(ui->FileTree->itemWidget(item));
        if(!fileitem)
            continue;
        QFileInfo info(fileitem->getFilePath());

        //1） 要切换到工作列表菜单页面，显示上传任务的进度
        //构建一个TaskItem对象，并将其放到任务列表中显示
        QListWidgetItem *taskItem = new QListWidgetItem(ui->DownloadingList);
        TaskItem *taskFileItem = new TaskItem(ui->DownloadingList);
        taskItem->setSizeHint(taskFileItem->size());

        //为taskFileItem设置值
        taskFileItem->setFileName(info.fileName());
        taskFileItem->setNodeName(ui->CheckBackupNode->itemText(index));
        taskFileItem->setTaskType("正在上传...");
        taskFileItem->setTaskValue(0);

        //将taskFileItem放到DownloadingList中去
        ui->DownloadingList->addItem(taskItem);
        ui->DownloadingList->setItemWidget(taskItem,taskFileItem);
        //切换到任务列表界面
        ui->FunctionList->setCurrentIndex(2);


        //2） 上传文件：将文件的信息传给socket  nw
        qDebug()<<"开始上传文件："<<fileitem->getFilePath();
        QString filename = fileitem->getFilePath();
        filename += "/";
        filename += fileitem->getFileName();
        qDebug()<<"开始上传文件："<<filename;
        nw->FileUpload(ui->DownloadingList->row(taskItem),filename);

    }
    //2. 清除FileTree中的所有文件
    ui->FileTree->clear();
    ui->CheckStackedWidget->setCurrentIndex(0);
}

//备份节点更新：要跟server建立一个socket连接，首先要通过节点name从数据库中获取节点ipv4 address和port
void MainWindow::on_CheckBackupNode_currentIndexChanged(int index)
{
    //通过节点name从数据库中获取节点ipv4 address和port
    QSqlQuery query;
    query.prepare("SELECT ipv4,port FROM node_list WHERE name =:name;");
    query.bindValue(":name", ui->CheckBackupNode->currentText());
    query.exec();

    //通过ip+port要跟server建立一个socket连接
    while(query.next())
    {
        nw->connectToHost(query.value("ipv4").toString(),query.value("port").toInt());
    }
}


/*********************************************************************************/
/************************************节点列表操作函数*********************************************/
/*********************************************************************************/


//新增节点槽函数：将新增的节点信息添加到节点列表窗口listWidget中
void MainWindow::appendNodeItem(QString nodeName,QString nodeaddr,int nodePort)
{
    QListWidgetItem *item = new QListWidgetItem(ui->listWidget);
    FileItem *nodeItem = new FileItem(ui->listWidget);
    item->setSizeHint(nodeItem->size());
    nodeItem->setFileName(nodeName);
    nodeItem->setFileSize(nodePort);
    nodeItem->setFilePath(nodeaddr);

    ui->listWidget->addItem(item);
    ui->listWidget->setItemWidget(item,nodeItem);
}


//新增节点按钮响应函数：
//1. 将节点信息列到节点列表窗口listWidget中，关联信号和槽函数
//2. 将节点信息写入数据库
//3. 将节点信息添加到上传操作的备份节点、下载操作的节点列表中
void MainWindow::on_NewNode_clicked()
{
    //1. 将节点信息列到节点列表窗口listWidget中，关联信号和槽函数
    MsgDialog *log = new MsgDialog;
    connect(log,&MsgDialog::appendNode,this,[=](QString nodeName,QString nodeAddr,int nodePort)
    {
        appendNodeItem(nodeName,nodeAddr,nodePort);//1. 调用槽函数将节点信息列到节点列表窗口listWidget中

        //2. 将节点信息写入数据库
        QString sql;
        QSqlQuery query;

        //获取id值
        sql = "SELECT COUNT(id) FROM node_list;";
        query.exec(sql);
        while(query.next())
        {
            int id  = query.value(0).toInt()+1;
            //插入数据库
            sql = "INSERT INTO node_list(id,name,ipv4,port) VALUES('"+QString::number(id)+"','"+nodeName+"','"+nodeAddr+"','"+QString::number(nodePort)+"');";
            query.exec(sql);
        }

        //3. 将节点信息添加到上传操作的备份节点、下载操作的节点列表中
        ui->CheckBackupNode->addItem(nodeName); //将节点信息添加到上传操作的备份节点
        ui->ChecknodeComboBox->addItem(nodeName);//将节点信息添加到下载操作的节点列表中
    });
    log->exec();
    delete log;
}

//删除节点按钮响应事件：
//1. 将节点信息列从节点列表窗口listWidget中删除选中的节点
//2. 将节点信息从数据库中删除
//3. 将节点信息添加从上传操作的备份节点、下载操作的节点列表中删除
void MainWindow::on_RemoveNode_clicked()
{
    FileItem *fileItem = new FileItem;
    int count = ui->listWidget->count();
    for(int index=0;index<count;index++)
    {
        fileItem = static_cast<FileItem*>(ui->listWidget->itemWidget(ui->listWidget->item(index)));
        if(fileItem->getCheckStatus()==Qt::Unchecked)
            continue;
        //如果选中,1. 将节点信息列从节点列表窗口listWidget中删除选中的节点
        ui->listWidget->removeItemWidget(ui->listWidget->item(index));
        delete ui->listWidget->takeItem(index);

        ////2. 将节点信息从数据库中删除
        QString sql;
        QSqlQuery query;
        sql = "delete from node_list where name = '"+fileItem->getFileName()+"';";
        query.exec(sql);

        //3. 将节点信息添加从上传操作的备份节点、下载操作的节点列表中删除
        ui->CheckBackupNode->removeItem(index);   //上传操作的备份节点删除
        ui->ChecknodeComboBox->removeItem(index);  //下载操作的节点列表中删除
    }
}

//修改节点按钮响应事件：
////1. 修改节点列表窗口listWidget
//2.修改数据库中
void MainWindow::on_ChangeNode_clicked()
{
    MsgDialog * log  = new MsgDialog;
    QListWidgetItem *item = ui->listWidget->currentItem();
    FileItem * fileItem = static_cast<FileItem*>(ui->listWidget->itemWidget(item));
    log->setName(fileItem->getFileName());
    log->setAddr(fileItem->getFilePath());
    log->setPort(fileItem->getFileSize());

    connect(log,&MsgDialog::appendNode,this,[=](QString nodeName,QString nodeAddr,int nodePort){


        //2.修改数据库中
        QSqlQuery query;
        query.prepare("update node_list set name=:newname,ipv4=:newipv4,port=:newport where name=:name and ipv=:ipv4");
        query.bindValue(":newname",nodeName);   //要修改的name
        query.bindValue(":newipv4",nodeAddr);   //要修改的ipv4
        query.bindValue(":newport",nodePort);   //要修改的port
        query.bindValue("name",fileItem->getFileName());   //原数据库中的name
        query.bindValue("ipv4",fileItem->getFilePath());   //原数据库中的ipv4

        //直接修改listWidget的信息
        fileItem->setFileName(nodeName);
        fileItem->setFilePath(nodeAddr);
        fileItem->setFileSize(nodePort);

    });
    log->exec();
    delete log;
}

