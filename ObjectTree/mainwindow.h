#ifndef OBJECTNODE_H
#define OBJECTNODE_H

#include <QObject>
#include <QString>
#include <QList>
#include <QDebug>

class ObjectNode : public QObject
{
    Q_OBJECT
public:
    // 构造函数
    explicit ObjectNode(const QString& name,
                        QObject* parent = nullptr,
                        int depth = 0);

    // 添加子节点
    void addChild(ObjectNode* child);

    // 递归打印对象树
    void printTree() const;

    // 析构函数（演示对象销毁顺序）
    ~ObjectNode();

private:
    QString m_name;      // 节点名称
    int m_depth;         // 节点深度
};

#endif // OBJECTNODE_H
