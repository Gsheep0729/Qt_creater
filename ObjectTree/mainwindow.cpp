#include "mainwindow.h"

ObjectNode::ObjectNode(const QString& name, QObject* parent, int depth)
    : QObject(parent), m_name(name), m_depth(depth)
{  
    qDebug() << "创建对象:" << m_name;
}

void ObjectNode::addChild(ObjectNode* child)
{
    child->setParent(this);  // 关键：设置父子关系
    child->m_depth = this->m_depth + 1; // 增加深度
}

void ObjectNode::printTree() const
{
    // 根据深度生成缩进
    QString indent(m_depth * 4, ' ');

    // 打印当前节点
    qDebug().noquote() << indent << "└──" << m_name;

    // 递归打印所有子节点
    foreach (QObject* child, children()) {
        ObjectNode* node = qobject_cast<ObjectNode*>(child);
        if (node) node->printTree();
    }
}

ObjectNode::~ObjectNode()
{
    qDebug() << "销毁对象:" << m_name;
}
