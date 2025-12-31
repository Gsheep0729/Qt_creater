#include "Fileitem.h"
#include "ui_Fileitem.h"

FileItem::FileItem(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::FileItem)
{
    ui->setupUi(this);
}

FileItem::~FileItem()
{
    delete ui;
}


void FileItem::setFileName(QString name)
{
    ui->FileName->setText(name);
}

void FileItem::setFileSize(int size)
{
    ui->FileSize->setText(QString::number(size));
}

void FileItem::setFilePath(QString path)
{
    ui->FilePath->setText(path);
}

void FileItem::setCheckStatus(Qt::CheckState status)
{
    ui->CheckStatus->setCheckState(status);
}
void FileItem::setItemIndex(int index)
{
    itemIndex = index;
}

QString FileItem::getFileName()
{
    return ui->FileName->text();
}

int FileItem::getFileSize()
{
    return ui->FileSize->text().toInt();
}

QString FileItem::getFilePath()
{
    return ui->FilePath->text();
}

Qt::CheckState FileItem::getCheckStatus()
{
    return ui->CheckStatus->checkState();
}

int FileItem::getItemIndex()
{
    return itemIndex;
}

void FileItem::on_CheckStatus_checkStateChanged(const Qt::CheckState &arg1)
{
    setCheckStatus(ui->CheckStatus->checkState());
}

