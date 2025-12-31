#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPushButton>
#include <QLabel>
#include <QTimer>

/**
 * @brief 主窗口类
 * 
 * MainWindow类继承自QMainWindow，实现了一个带有按钮和计数器显示的主窗口。
 * 用户可以点击按钮触发计数器更新，并通过信号槽机制实现界面更新。
 */
class MainWindow : public QMainWindow
{
    Q_OBJECT  // 必须包含的元对象宏

public:
    /**
     * @brief 构造函数
     * @param parent 父窗口指针，默认为nullptr
     */
    MainWindow(QWidget *parent = nullptr);
    
    /**
     * @brief 析构函数
     */
    ~MainWindow();

private slots://私有槽函数
    /**
     * @brief 按钮点击事件处理槽函数
     * 
     * 当用户点击按钮时被调用，用于处理按钮点击事件。
     */
    void onButtonClicked();
    
    /**
     * @brief 更新计数器槽函数
     * 
     * 定时器超时或事件触发时更新计数器值并刷新显示。
     */
    void updateCounter();

signals:
    /**
     * @brief 计数器值改变信号
     * @param value 新的计数器值
     * 
     * 当计数器值发生变化时发出此信号。
     */
    void counterChanged(int value);

private:
    QPushButton *m_button;  ///< 按钮控件指针
    QLabel *m_label;        ///< 标签控件指针，用于显示计数器值
    QTimer *m_timer;        ///< 定时器指针
    int m_counter;          ///< 计数器变量
};

#endif // MAINWINDOW_H