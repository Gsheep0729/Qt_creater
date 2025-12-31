#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <cmath>
#include <QMessageBox>

#include <QMenu>
#include <QAction>



MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    ,number(3,QVector<int>(3,0))
    ,labels(0)
    ,nullpos(0)
{
    ui->setupUi(this);

    // 初始化标签
    labels.append(ui->l1);
    labels.append(ui->l2);
    labels.append(ui->l3);
    labels.append(ui->l4);
    labels.append(ui->l5);
    labels.append(ui->l6);
    labels.append(ui->l7);
    labels.append(ui->l8);
    labels.append(ui->l9);

    // 创建菜单栏
    QMenu *gameMenu = menuBar()->addMenu(tr("游戏"));
    QAction *restartAction = gameMenu->addAction(tr("重新开始"));
    connect(restartAction, &QAction::triggered, this, &MainWindow::RestartGame);

    CreateNumber();
    CreateNumber();

    UpdateLabel();
}



void MainWindow::UpdateLabel() //更新窗口标签内容
{
    for(int x=0;x<3;++x) //一列一列的
    {
        for(int y=0;y<3;++y)
        {
            if(number[x][y] ==0)   //界面设计：如果没有数值，将label填充为灰色
            {
                labels[3*x+y]->setStyleSheet(QString("background-color:#c0c0c0;border:1px solid #f0f0f0;color:#ffffff;"));
                labels[3*x+y]->setText(""); //填充为空
            }
            else   //如果有数值，将label填充为黑色，并且显示数值
            {
                int red = 1*number[x][y]%256;
                int green = 2*number[x][y]%256;
                int blue = 3*number[x][y]%256;
                QString color = QString::number(red)+","+QString::number(green)+","+QString::number(blue);
                labels[3*x+y]->setStyleSheet(QString("background-color:rgb("+color+");border:1px solid #f0f0f0;color:#ffffff;"));
                labels[3*x+y]->setText(QString::number(number[x][y]));
            }

        }
    }
}


void MainWindow:: GetNullPos() //获取空白格函数
{
    nullpos.clear();
    for(int x=0;x<3;++x)
    {
        for(int y=0;y<3;++y)
        {
            if(number[x][y]==0)
            {
                QVector<int> pos;
                pos.append(x);
                pos.append(y);
                nullpos.append(pos);
            }
        }
    }
}

void MainWindow::CreateNumber() //创建随机数函数
{

    //生成2/4/8随机数   2的1/2/3次数   生成1-3的连续随机数
    int num = pow(2,rand()%3+1);
    GetNullPos();
    //如果nullpos还有空位，就将随机数随机的填充到剩余的空白位置，如果没有空位（九宫格已经填满）就应该退出游戏
    if(nullpos.size())
    {
        int pos = rand()%nullpos.size();   //产生一个随机数随机选取空白位置
        int x = nullpos[pos][0];
        int y = nullpos[pos][1];
        number[x][y] = num;
    }
    else
    {
        QMessageBox msgBox(this);
        msgBox.setWindowTitle("游戏结束");
        msgBox.setText("游戏结束！没有空位了。");
        msgBox.setInformativeText("是否重新开始游戏？");
        msgBox.setStandardButtons(QMessageBox::Yes | QMessageBox::No);
        msgBox.setDefaultButton(QMessageBox::Yes);
        int ret = msgBox.exec();
        
        if (ret == QMessageBox::Yes) {
            RestartGame();
        }
    }
}

/* 移动操作规则：
* 如果移到的位置上没有数字，直接将数字移动即可
* 如果移到的位置上有数字，则需要判断两个数是否相等，若相等就合并，若不相等就保持不变
*/
void MainWindow::MoveUP()
{
    for(int x=0;x<3;++x)
    {
        for(int y=0;y<3;++y)
        {
            if(number[y][x] == 0)  //空位，从上往下全部上移
            {
                for(int numpos = y+1; numpos<3;++numpos)
                {
                    if(number[numpos][x] !=0)
                    {
                        std::swap(number[y][x],number[numpos][x]);
                            break;
                    }
                }
            }
            if(number[x][y] !=0) //不是空位，则需要判断两个数是否相等，若相等就合并，若不相等就保持不变
            {
                for(int numpos = y+1; numpos<3;++numpos)
                {
                    if(number[y][x] == number[numpos][x])
                    {
                        number[y][x] *=2;
                        number[numpos][x] = 0;
                        break;
                    }
                    else if(number[numpos][x] !=0)
                        break;
                }
            }
        }
    }
}
void MainWindow::MoveDown()
{
    for(int x=0;x<3;++x)
    {
        for(int y=2;y>=0;--y)
        {
            if(number[y][x] == 0)  //空位，从下往上全部下移
            {
                for(int numpos = y-1; numpos>=0;--numpos)
                {
                    if(number[numpos][x] !=0)
                    {
                        std::swap(number[y][x],number[numpos][x]);
                            break;
                    }
                }
            }
            if(number[x][y] !=0) //不是空位，则需要判断两个数是否相等，若相等就合并，若不相等就保持不变
            {
                for(int numpos = y-1; numpos>=0;--numpos)
                {
                    if(number[y][x] == number[numpos][x])
                    {
                        number[y][x] *=2;
                        number[numpos][x] = 0;
                        break;
                    }
                    else if(number[numpos][x] !=0)
                        break;
                }
            }
        }
    }
}
void MainWindow::MoveLeft()
{
    for(int y=0;y<3;++y)
    {
        for(int x=0;x<3;++x)
        {
            if(number[y][x] == 0)  //空位，从左往右全部左移
            {
                for(int numpos = x+1; numpos<3;++numpos)
                {
                    if(number[y][numpos] !=0)
                    {
                        std::swap(number[y][x],number[y][numpos]);
                            break;
                    }
                }
            }
            if(number[x][y] !=0) //不是空位，则需要判断两个数是否相等，若相等就合并，若不相等就保持不变
            {
                for(int numpos = x+1; numpos<3;++numpos)
                {
                    if(number[y][x] == number[y][numpos])
                    {
                        number[y][x] *=2;
                        number[y][numpos] = 0;
                        break;
                    }
                    else if(number[y][numpos] !=0)
                        break;
                }
            }
        }
    }
}
void MainWindow::MoveRight()
{
    for(int y=0;y<3;++y)
    {
        for(int x=2;x>=0;--x)
        {
            if(number[y][x] == 0)  //空位，从右往左全部右移
            {
                for(int numpos = x-1; numpos>=0;--numpos)
                {
                    if(number[y][numpos] !=0)
                    {
                        std::swap(number[y][x],number[y][numpos]);
                            break;
                    }
                }
            }
            if(number[x][y] !=0) //不是空位，则需要判断两个数是否相等，若相等就合并，若不相等就保持不变
            {
                for(int numpos = x-1; numpos>=0;--numpos)
                {
                    if(number[y][x] == number[y][numpos])
                    {
                        number[y][x] *=2;
                        number[y][numpos] = 0;
                        break;
                    }
                    else if(number[y][numpos] !=0)
                        break;
                }
            }
        }
    }
}

void MainWindow::RestartGame()
{
    // 清空数字矩阵
    for(int i = 0; i < 3; ++i) {
        for(int j = 0; j < 3; ++j) {
            number[i][j] = 0;
        }
    }
    
    // 创建两个新的随机数
    CreateNumber();
    CreateNumber();
    
    // 更新界面
    UpdateLabel();
}

void MainWindow::keyPressEvent(QKeyEvent * eve)
{
    switch(eve->key())
    {
    case Qt::Key_Up:
        MoveUP();
        break;
    case Qt::Key_Down:
        MoveDown();
        break;
    case Qt::Key_Left:
        MoveLeft();
        break;
    case Qt::Key_Right:
        MoveRight();
        break;
    }
    CreateNumber();
    UpdateLabel();
}



MainWindow::~MainWindow()
{
    delete ui;
}


