#ifndef NETWORK_H
#define NETWORK_H

#include <QTcpSocket>

//NetWork类要继承QTcpSocket类，使用TCP socket进行网络通信
class NetWork: public QTcpSocket
{
    Q_OBJECT
public:
    //网络数据包请求类型：CREATE创建  DELETE删除  GETFLE下载 PUTFLE上传  LSTGET获取文件列表 NULPTR无任何操作
    typedef enum{
        CREATE,
        DELETE,
        GETFLE,
        PUTFLE,
        LSTGET,
        NULPTR
    }REQUEST;
    //网络数据包结构：包含连接的请求类型，数据包长度，数据内容
    typedef struct NetWorkPackage
    {
        REQUEST cmd;   //请求类型
        int len;   //数据包长度
        char data[1024];  //数据内容

        //构造函数
        NetWorkPackage()
        {
            len = 0;
            cmd = NetWork::NULPTR;
            std::memset(data,0,sizeof(data));
        }

        //析构函数
        ~NetWorkPackage()
        {
            len = 0;
            cmd = NetWork::NULPTR;
            std::memset(data,0,sizeof(data));
        }

        //数据清空函数
        void Clear()
        {
            len = 0;
            cmd = NetWork::NULPTR;
            std::memset(data,0,sizeof(data));
        }

    }NWP;
public:
    NetWork(QObject *object);
    //文件上传函数
    bool FileUpload(int index, QString filepath);
};

#endif // NETWORK_H
