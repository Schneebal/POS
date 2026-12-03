#include "mainwindow.h"

#include <QCoreApplication>
#include <QDebug>
#include <QxOrm.h>
#include <QDir>
#include <QApplication>


void initQxOrm() {
    qx::QxSqlDatabase::getSingleton()->setDriverName("QSQLITE");
    qx::QxSqlDatabase::getSingleton()->setDatabaseName(QDir::current().filePath("AirlineRoutes.db"));
    qx::QxSqlDatabase::getSingleton()->setHostName("localhost");
    qx::QxSqlDatabase::getSingleton()->setUserName("root");
    qx::QxSqlDatabase::getSingleton()->setPassword("");
}


int main(int argc, char *argv[]) {
    QApplication a(argc, argv);

    initQxOrm();

    MainWindow w;
    w.show();
    return a.exec();
}
