#ifndef MSGDIALOG_H
#define MSGDIALOG_H

#include <QDialog>

namespace Ui {
class MsgDialog;
}

class MsgDialog : public QDialog
{
    Q_OBJECT

public:
    explicit MsgDialog(QWidget *parent = nullptr);
    ~MsgDialog();

    void setName(QString name);
    void setAddr(QString addr);
    void setPort(int port);

signals:
    void appendNode(QString nodeName,QString nodeAddr,int nodePort);  //信号函数，将节点的名称、地址、端口送给槽函数
private slots:
    void on_Append_clicked();

private:
    Ui::MsgDialog *ui;
};

#endif // MSGDIALOG_H
