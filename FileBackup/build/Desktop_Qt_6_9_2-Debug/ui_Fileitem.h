/********************************************************************************
** Form generated from reading UI file 'Fileitem.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FILEITEM_H
#define UI_FILEITEM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FileItem
{
public:
    QHBoxLayout *horizontalLayout;
    QCheckBox *CheckStatus;
    QLabel *FileName;
    QLabel *FileSize;
    QLabel *FilePath;

    void setupUi(QWidget *FileItem)
    {
        if (FileItem->objectName().isEmpty())
            FileItem->setObjectName("FileItem");
        FileItem->resize(400, 37);
        horizontalLayout = new QHBoxLayout(FileItem);
        horizontalLayout->setObjectName("horizontalLayout");
        CheckStatus = new QCheckBox(FileItem);
        CheckStatus->setObjectName("CheckStatus");

        horizontalLayout->addWidget(CheckStatus);

        FileName = new QLabel(FileItem);
        FileName->setObjectName("FileName");

        horizontalLayout->addWidget(FileName);

        FileSize = new QLabel(FileItem);
        FileSize->setObjectName("FileSize");

        horizontalLayout->addWidget(FileSize);

        FilePath = new QLabel(FileItem);
        FilePath->setObjectName("FilePath");

        horizontalLayout->addWidget(FilePath);


        retranslateUi(FileItem);

        QMetaObject::connectSlotsByName(FileItem);
    } // setupUi

    void retranslateUi(QWidget *FileItem)
    {
        FileItem->setWindowTitle(QCoreApplication::translate("FileItem", "Form", nullptr));
        CheckStatus->setText(QString());
        FileName->setText(QCoreApplication::translate("FileItem", "TextLabel", nullptr));
        FileSize->setText(QCoreApplication::translate("FileItem", "TextLabel", nullptr));
        FilePath->setText(QCoreApplication::translate("FileItem", "TextLabel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FileItem: public Ui_FileItem {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FILEITEM_H
