#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QSqlQuery>
#include <QDebug>
#include <flugmap.h>
#include "airport.h"
#include <QList>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    Flugmap *map = new Flugmap(ui->centralwidget);
    ui->centralwidget->layout()->addWidget(map);

    QList<Airport> airports;
    QSqlError daoError = qx::dao::fetch_all(airports);

    for (const Airport &a : airports) {
        qDebug() << a.id << a.name << a.latitude << a.longitude;
    }
}

MainWindow::~MainWindow()
{
    delete ui;
}
