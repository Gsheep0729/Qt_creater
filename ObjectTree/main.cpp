#include "mainwindow.h"
#include <QCoreApplication>

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    qDebug() << "=== 创建对象树 ===";

    // 创建根节点
    ObjectNode* root = new ObjectNode("根节点");

    // 创建二级节点
    ObjectNode* child1 = new ObjectNode("子节点1");
    ObjectNode* child2 = new ObjectNode("子节点2");

    // 创建三级节点
    ObjectNode* grandchild1 = new ObjectNode("孙节点1-1");
    ObjectNode* grandchild2 = new ObjectNode("孙节点1-2");
    ObjectNode* grandchild3 = new ObjectNode("孙节点2-1");

    // 构建对象树
    root->addChild(child1);
    root->addChild(child2);
    child1->addChild(grandchild1);
    child1->addChild(grandchild2);
    child2->addChild(grandchild3);

    // 打印对象树结构
    qDebug() << "\n=== 对象树结构 ===";
    root->printTree();

    qDebug() << "\n=== 删除根节点演示内存自动回收 ===";
    delete root;  // 删除根节点会自动删除所有子节点

    qDebug() << "\n=== 程序结束 ===";

    return a.exec();
}
