#include <QCoreApplication>
#include <QSqlDatabase>
#include <QSqlQuery>
#include <QSqlError>
#include <QDebug>
#include <QDir>

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    // 设置插件路径
    QCoreApplication::addLibraryPath("/opt/QT/6.9.2/gcc_64/plugins");

    qDebug() << "=== 数据库驱动检测 ===";
    QStringList drivers = QSqlDatabase::drivers();
    qDebug() << "可用驱动:" << drivers;

    if (!drivers.contains("QMYSQL")) {
        qDebug() << "错误：QMYSQL驱动不可用";
        return -1;
    }

    // 使用显式连接名，避免默认连接
    QString connectionName = "mysql_connection_" + QString::number(QDateTime::currentMSecsSinceEpoch());
    QSqlDatabase db = QSqlDatabase::addDatabase("QMYSQL", connectionName);
    db.setHostName("localhost");
    db.setUserName("root");
    db.setPassword("123");
    db.setDatabaseName("GY01");
    db.setPort(3306);

    // 连接数据库
    if (!db.open()) {
        qDebug() << "数据库连接失败:" << db.lastError().text();
        return -1;
    }
    qDebug() << "✓ 数据库连接成功";

    // 所有数据库操作放在一个作用域内
    {
        QSqlQuery query(db);

        // 使用事务
        if (!db.transaction()) {
            qDebug() << "开启事务失败:" << db.lastError().text();
            db.close();
            QSqlDatabase::removeDatabase(connectionName);
            return -1;
        }

        // 清空表数据（如果表存在）或删除并重建表
        if (!query.exec("DROP TABLE IF EXISTS qt_test")) {
            qDebug() << "删除表失败:" << query.lastError().text();
            db.rollback();
            db.close();
            QSqlDatabase::removeDatabase(connectionName);
            return -1;
        }

        // 创建表
        if (!query.exec("CREATE TABLE IF NOT EXISTS qt_test(u_id INTEGER PRIMARY KEY, u_name VARCHAR(50))")) {
            qDebug() << "创建表失败:" << query.lastError().text();
            db.rollback();
            db.close();
            QSqlDatabase::removeDatabase(connectionName);
            return -1;
        }
        qDebug() << "✓ 表创建成功";

        // 批量插入数据
        QStringList names = {"Bob", "Jonn", "Alice", "Tom"};
        for (int i = 0; i < names.size(); ++i) {
            query.prepare("INSERT INTO qt_test(u_id, u_name) VALUES (?, ?)");
            query.addBindValue(i + 1);
            query.addBindValue(names[i]);

            if (!query.exec()) {
                qDebug() << "插入数据失败:" << query.lastError().text();
                db.rollback();
                db.close();
                QSqlDatabase::removeDatabase(connectionName);
                return -1;
            }
        }
        qDebug() << "✓ 数据插入成功";

        // 提交事务
        if (!db.commit()) {
            qDebug() << "提交事务失败:" << db.lastError().text();
            db.close();
            QSqlDatabase::removeDatabase(connectionName);
            return -1;
        }

        // 查询所有数据
        if (query.exec("SELECT * FROM qt_test")) {
            qDebug() << "\n=== 所有用户数据 ===";
            while (query.next()) {
                int id = query.value("u_id").toInt();
                QString name = query.value("u_name").toString();
                qDebug() << "用户ID:" << id << "姓名:" << name;
            }
        }

        // 显式完成查询
        query.finish();
    } // query对象在这里销毁

    // 关闭数据库连接 - 必须在removeDatabase之前调用
    db.close();

    // 强制移除数据库连接
    qDebug() << "\n✓ 数据库连接已强制关闭，警告：";
    QSqlDatabase::removeDatabase(connectionName);

    qDebug() << "✓ 程序执行完成";
    return 0;
}
