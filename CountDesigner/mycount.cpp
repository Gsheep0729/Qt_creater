#include "mycount.h"


/**************使用构造函数创建自定义的组件*********************/

// mycount::mycount(QWidget *parent)
//     : QWidget{parent}
//     , count(0) // 计数器的值
// {

//     resize(150,40);   //预设窗口大小，

//     /********添加控件并对控件进行布局和设计*********/
//     minusButton = new QPushButton(this);
//     valueLabel = new QLabel(this);
//     addButton = new QPushButton(this);

//     /********设置控件的位置和大小**********/
//     // 将减号按钮设置在窗口左侧三分之一区域
//     minusButton->setGeometry(0,0,width()/3,height());
//     // 将数值标签设置在窗口中间三分之一区域
//     valueLabel->setGeometry(minusButton->x()+width()/3,0,width()/3,height());
//     // 设置数值标签内容居中显示
//     valueLabel->setAlignment(Qt::AlignHCenter|Qt::AlignVCenter);
//     // 将加号按钮设置在窗口右侧三分之一区域
//     addButton->setGeometry(valueLabel->x()+width()/3,0,width()/3,height());


//     //设置控件的字体、文本内容
//     minusButton->setText("-");
//     minusButton->setFont(QFont("微软雅黑",height()/2,500));
//     valueLabel->setText(QString::number(count));
//     valueLabel->setFont(QFont("微软雅黑",height()/2,500));
//     addButton->setText("+");
//     addButton->setFont(QFont("微软雅黑",height()/2,500));

//     //设计组件的样式
//     minusButton->setStyleSheet(QString("border-top-left-radius:"+QString::number(height()/2)
//                                        +";border-bottom-left-radius:"+QString::number(height()/2)
//                                        +";border:1px solid #c0c0c0;"));

//     valueLabel->setStyleSheet(QString("border:1px solid #c0c0c0;"));

//     addButton->setStyleSheet(QString("border-top-right-radius:"+QString::number(height()/2)
//                                        +";border-bottom-right-radius:"+QString::number(height()/2)
//                                        +";border:1px solid #c0c0c0;"));


//     //关联信号和槽
//     connect(minusButton,&QPushButton::clicked,this,&mycount::valueMinus);
//     connect(addButton,&QPushButton::clicked,this,&mycount::valueAdd);


// }

mycount::mycount(QWidget *parent)
    : QWidget{parent}, count(0)
{
    minusButton = new QPushButton(this);
    valueLabel = new QLabel(this);
    addButton = new QPushButton(this);

    // 只设置文本，布局由 resizeEvent 处理
    minusButton->setText("-");
    valueLabel->setText(QString::number(count));
    addButton->setText("+");

    connect(minusButton, &QPushButton::clicked, this, &mycount::valueMinus);
    connect(addButton, &QPushButton::clicked, this, &mycount::valueAdd);
}

mycount::~mycount()
{

}
int mycount::value() const
{
    return count;
}
void mycount::reset()
{
    count = 0;
    valueLabel->setText("0");
}
void mycount::valueAdd()
{
    valueLabel->setText(QString::number(valueLabel->text().toInt()+1));
    count ++;
}
void mycount::valueMinus()
{
    valueLabel->setText(QString::number(valueLabel->text().toInt()-1));
    count --;

}
void mycount::resizeEvent(QResizeEvent* ev)
{
    Q_UNUSED(ev); // 避免编译器警告

    // 重新计算控件的位置和大小
    minusButton->setGeometry(0, 0, width() / 3, height());
    valueLabel->setGeometry(width() / 3, 0, width() / 3, height());
    addButton->setGeometry(2 * width() / 3, 0, width() / 3, height());

    // 更新字体大小（根据当前高度动态调整）
    QFont font("微软雅黑", height() / 2, 500);
    minusButton->setFont(font);
    valueLabel->setFont(font);
    addButton->setFont(font);

    // 更新样式表（圆角边框依赖当前高度）
    minusButton->setStyleSheet(
        QString("border-top-left-radius: %1; border-bottom-left-radius: %1; border: 1px solid #c0c0c0;")
            .arg(height() / 2)
    );
    valueLabel->setStyleSheet("border: 1px solid #c0c0c0;");
    addButton->setStyleSheet(
        QString("border-top-right-radius: %1; border-bottom-right-radius: %1; border: 1px solid #c0c0c0;")
            .arg(height() / 2)
    );
}