#include "NetWork.h"
#include <QFile>
#include <QFileInfo>

NetWork::NetWork(QObject *object)
    : QTcpSocket(object)
{}


//文件上传函数
bool NetWork::FileUpload(int index, QString filepath)
{
    //1. 打开文件
    QFileInfo info(filepath);
    QFile file(filepath);
    if(!file.open(QFile::ReadOnly))
        return false;

    //2.传输数据
    //检查服务器是否连接成功
    qDebug()<<"开始上传 connect status is:"<<this->state();
    if(this->state()!=QAbstractSocket::ConnectedState)
    {
        qDebug()<<"Connect to Seerver failed. Please connected first!!! connect status is:"<<this->state();
        return false;
    }

    //1）传操作类型
    NetWork::NWP nwp;
    nwp.cmd = NetWork::PUTFLE;
    qstrcpy(nwp.data,"<-PUTFLE->");
    nwp.len = qstrlen("<-PUTFLE->");
    int writebytes = this->write((char*)&nwp,nwp.len+8);
    qDebug()<<"start upload CMD:"<<writebytes;

    //2)发送文件名字
    nwp.cmd = NetWork::PUTFLE;
    qstrcpy(nwp.data,info.fileName().toStdString().c_str());
    nwp.len = info.fileName().size();
    writebytes = this->write((char*)&nwp,nwp.len+8);
    qDebug()<<"start upload filename:"<<writebytes;

    //3）发送文件大小
    nwp.Clear();
    nwp.cmd = NetWork::PUTFLE;
    int filesize = file.size();
    qstrcpy(nwp.data,(char*)&filesize);
    nwp.len = sizeof(filesize);
    writebytes = this->write((char*)&nwp,nwp.len+8);
    qDebug()<<"start upload filesize:"<<writebytes;

    //4）读取文件内容并传送
    nwp.Clear();
    //nwp.cmd = NetWork::PUTFLE;
    //int currentsize = 0;
    while((nwp.len = file.read(nwp.data,1024))>0)
    {
        nwp.cmd = NetWork::PUTFLE;
        writebytes = this->write((char*)&nwp,nwp.len+8);
        qDebug()<<"start upload data:"<<writebytes;
        //currentsize += nwp.len;
        nwp.Clear();
        //思考实作
        //上传过程中如何通知页面更改进度，而且当上传完了之后又怎么通知任务列表页面跳转到已完成界面
        //NetWork端没有办法操作UI，因此肯定要用发送信号的方式，到mainwidow里面去接收信号，实作槽函数
    }

    //3. 关闭文件
    file.close();
    return true;
}
