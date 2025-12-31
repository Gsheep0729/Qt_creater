/********************************************************************************
** Form generated from reading UI file 'TaskItem.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TASKITEM_H
#define UI_TASKITEM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TaskItem
{
public:
    QHBoxLayout *horizontalLayout;
    QCheckBox *Check;
    QLabel *FileName;
    QLabel *NodeName;
    QLabel *TaskType;
    QLabel *value;

    void setupUi(QWidget *TaskItem)
    {
        if (TaskItem->objectName().isEmpty())
            TaskItem->setObjectName("TaskItem");
        TaskItem->resize(431, 38);
        horizontalLayout = new QHBoxLayout(TaskItem);
        horizontalLayout->setObjectName("horizontalLayout");
        Check = new QCheckBox(TaskItem);
        Check->setObjectName("Check");

        horizontalLayout->addWidget(Check);

        FileName = new QLabel(TaskItem);
        FileName->setObjectName("FileName");

        horizontalLayout->addWidget(FileName);

        NodeName = new QLabel(TaskItem);
        NodeName->setObjectName("NodeName");

        horizontalLayout->addWidget(NodeName);

        TaskType = new QLabel(TaskItem);
        TaskType->setObjectName("TaskType");

        horizontalLayout->addWidget(TaskType);

        value = new QLabel(TaskItem);
        value->setObjectName("value");

        horizontalLayout->addWidget(value);


        retranslateUi(TaskItem);

        QMetaObject::connectSlotsByName(TaskItem);
    } // setupUi

    void retranslateUi(QWidget *TaskItem)
    {
        TaskItem->setWindowTitle(QCoreApplication::translate("TaskItem", "Form", nullptr));
        Check->setText(QString());
        FileName->setText(QCoreApplication::translate("TaskItem", "FileName", nullptr));
        NodeName->setText(QCoreApplication::translate("TaskItem", "NodeName", nullptr));
        TaskType->setText(QCoreApplication::translate("TaskItem", "TaskType", nullptr));
        value->setText(QCoreApplication::translate("TaskItem", "value%", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TaskItem: public Ui_TaskItem {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TASKITEM_H
