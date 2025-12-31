#include "MsgDialog.h"
#include "ui_MsgDialog.h"

MsgDialog::MsgDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::MsgDialog)
{
    ui->setupUi(this);
}

MsgDialog::~MsgDialog()
{
    delete ui;
}


void MsgDialog::setName(QString name)
{
    ui->NodeName->setText(name);
}
void MsgDialog::setAddr(QString addr)
{
    ui->NodeIPv4->setText(addr);
}
void MsgDialog::setPort(int port)
{
    ui->NodePort->setText(QString::number(port));
}

void MsgDialog::on_Append_clicked()
{
    emit appendNode(ui->NodeName->text(),
                    ui->NodeIPv4->text(),
                    ui->NodePort->text().toInt());
    close();
}

