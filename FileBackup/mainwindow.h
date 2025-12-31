#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include "NetWork.h"
#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

protected:
    void GuiInit();
    void EventInit();
    void MysqlInit();
    void NetworkInit();

private slots:
    void on_Minibutton_clicked();

    void on_Closebutton_clicked();

    void on_AppendFiles_clicked();

    void on_RemoveFiles_clicked();

    void on_RemoveAll_clicked();

    void on_CheckAll_checkStateChanged(const Qt::CheckState &arg1);

    void on_CancelUpload_clicked();

    void on_EnterUpload_clicked();

    void appendNodeItem(QString nodeName,QString nodeaddr,int nodePort);

    void on_CheckBackupNode_currentIndexChanged(int index);

    void on_NewNode_clicked();

    void on_RemoveNode_clicked();

    void on_ChangeNode_clicked();

private:
    void on_change_stackedWidget(int index);

private:
    Ui::MainWindow *ui;
    NetWork *nw;
};
#endif // MAINWINDOW_H
