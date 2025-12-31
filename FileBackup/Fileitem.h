#ifndef FILEITEM_H
#define FILEITEM_H

#include <QWidget>

namespace Ui {
class FileItem;
}

class FileItem : public QWidget
{
    Q_OBJECT

public:
    explicit FileItem(QWidget *parent = nullptr);
    ~FileItem();

    void setFileName(QString name);
    void setFileSize(int size);
    void setFilePath(QString path);
    void setCheckStatus(Qt::CheckState);
    void setItemIndex(int index);  //设置每一个FileItem在FileTree中的index；

    QString getFileName();
    int getFileSize();
    QString getFilePath();
    Qt::CheckState getCheckStatus();
    int getItemIndex();

private slots:
    void on_CheckStatus_checkStateChanged(const Qt::CheckState &arg1);

private:
    Ui::FileItem *ui;
    int itemIndex;
};

#endif // FILEITEM_H
