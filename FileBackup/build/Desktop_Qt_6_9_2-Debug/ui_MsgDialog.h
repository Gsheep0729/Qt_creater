/********************************************************************************
** Form generated from reading UI file 'MsgDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MSGDIALOG_H
#define UI_MSGDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_MsgDialog
{
public:
    QHBoxLayout *horizontalLayout;
    QLineEdit *NodeName;
    QLineEdit *NodeIPv4;
    QLineEdit *NodePort;
    QPushButton *Append;

    void setupUi(QDialog *MsgDialog)
    {
        if (MsgDialog->objectName().isEmpty())
            MsgDialog->setObjectName("MsgDialog");
        MsgDialog->resize(427, 38);
        horizontalLayout = new QHBoxLayout(MsgDialog);
        horizontalLayout->setObjectName("horizontalLayout");
        NodeName = new QLineEdit(MsgDialog);
        NodeName->setObjectName("NodeName");

        horizontalLayout->addWidget(NodeName);

        NodeIPv4 = new QLineEdit(MsgDialog);
        NodeIPv4->setObjectName("NodeIPv4");

        horizontalLayout->addWidget(NodeIPv4);

        NodePort = new QLineEdit(MsgDialog);
        NodePort->setObjectName("NodePort");

        horizontalLayout->addWidget(NodePort);

        Append = new QPushButton(MsgDialog);
        Append->setObjectName("Append");

        horizontalLayout->addWidget(Append);


        retranslateUi(MsgDialog);

        QMetaObject::connectSlotsByName(MsgDialog);
    } // setupUi

    void retranslateUi(QDialog *MsgDialog)
    {
        MsgDialog->setWindowTitle(QCoreApplication::translate("MsgDialog", "Dialog", nullptr));
        NodeName->setPlaceholderText(QCoreApplication::translate("MsgDialog", "\350\212\202\347\202\271\345\220\215\347\247\260", nullptr));
        NodeIPv4->setPlaceholderText(QCoreApplication::translate("MsgDialog", "\350\212\202\347\202\271\345\234\260\345\235\200", nullptr));
        NodePort->setPlaceholderText(QCoreApplication::translate("MsgDialog", "\350\212\202\347\202\271\347\253\257\345\217\243", nullptr));
        Append->setText(QCoreApplication::translate("MsgDialog", "\346\226\260\345\242\236", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MsgDialog: public Ui_MsgDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MSGDIALOG_H
