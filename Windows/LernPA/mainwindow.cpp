#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <BigNumber.h>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    ui->tableWidget->setColumnCount(6);
    ui->tableWidget->setHorizontalHeaderLabels({"A", "B", "qint8", "qint16", "qint32", "BigNumber"});
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_Plus_clicked()
{
    int numA = ui->numA->text().toInt();
    BigNumber Abig = BigNumber(static_cast<long>(numA));
    qint8 A8 = static_cast<qint8>(numA);
    qint16 A16 = static_cast<qint16>(numA);
    qint32 A32 = static_cast<qint32>(numA);

    int numB = ui->numB->text().toInt();
    BigNumber Bbig = BigNumber(static_cast<long>(numB));
    qint8 B8 = static_cast<qint8>(numB);
    qint16 B16 = static_cast<qint16>(numB);
    qint32 B32 = static_cast<qint32>(numB);

    qint8 result8 = A8 + B8;
    qint16 result16 = A16 + B16;
    qint32 result32 = A32 + B32;
    BigNumber resultBig = Abig + Bbig;

    ui->bigNum->setText(QString::fromStdString(resultBig.getString()));
    ui->qint8->setText(QString::number(result8));
    ui->qint16->setText(QString::number(result16));
    ui->qint32->setText(QString::number(result32));

    QTableWidget *table = ui->tableWidget;
    table->setRowCount(table->rowCount()+1);

    QIcon check(":/icons/check.png");
    QIcon alert(":/icons/alert.png");

    table->setItem(table->rowCount()-1, 0, new QTableWidgetItem(QString::number(numA)));
    table->setItem(table->rowCount()-1, 1, new QTableWidgetItem(QString::number(numB)));

    QTableWidgetItem *item = new QTableWidgetItem(QString::number(result8));
    item->setIcon(resultBig.equals(result8) ? check : alert);
    table->setItem(table->rowCount()-1, 2, item);

    item = new QTableWidgetItem(QString::number(result16));
    item->setIcon(resultBig.equals(result16) ? check : alert);
    table->setItem(table->rowCount()-1, 3, item);

    item = new QTableWidgetItem(QString::number(result32));
    item->setIcon(resultBig.equals(result32) ? check : alert);
    table->setItem(table->rowCount()-1, 4, item);

    table->setItem(table->rowCount()-1, 5, new QTableWidgetItem(QString::fromStdString(resultBig.getString())));

}


void MainWindow::on_Div_clicked()
{
    int numA = ui->numA->text().toInt();
    BigNumber Abig = BigNumber(static_cast<long>(numA));
    qint8 A8 = static_cast<qint8>(numA);
    qint16 A16 = static_cast<qint16>(numA);
    qint32 A32 = static_cast<qint32>(numA);

    int numB = ui->numB->text().toInt();
    BigNumber Bbig = BigNumber(static_cast<long>(numB));
    qint8 B8 = static_cast<qint8>(numB);
    qint16 B16 = static_cast<qint16>(numB);
    qint32 B32 = static_cast<qint32>(numB);

    qint8 result8 = A8 / B8;
    qint16 result16 = A16 / B16;
    qint32 result32 = A32 / B32;
    BigNumber resultBig = Abig / Bbig;

    ui->bigNum->setText(QString::fromStdString(resultBig.getString()));
    ui->qint8->setText(QString::number(result8));
    ui->qint16->setText(QString::number(result16));
    ui->qint32->setText(QString::number(result32));

    QTableWidget *table = ui->tableWidget;
    table->setRowCount(table->rowCount()+1);

    QIcon check(":/icons/check.png");
    QIcon alert(":/icons/alert.png");

    table->setItem(table->rowCount()-1, 0, new QTableWidgetItem(QString::number(numA)));
    table->setItem(table->rowCount()-1, 1, new QTableWidgetItem(QString::number(numB)));

    QTableWidgetItem *item = new QTableWidgetItem(QString::number(result8));
    item->setIcon(resultBig.equals(result8) ? check : alert);
    table->setItem(table->rowCount()-1, 2, item);

    item = new QTableWidgetItem(QString::number(result16));
    item->setIcon(resultBig.equals(result16) ? check : alert);
    table->setItem(table->rowCount()-1, 3, item);

    item = new QTableWidgetItem(QString::number(result32));
    item->setIcon(resultBig.equals(result32) ? check : alert);
    table->setItem(table->rowCount()-1, 4, item);

    table->setItem(table->rowCount()-1, 5, new QTableWidgetItem(QString::fromStdString(resultBig.getString())));
}


void MainWindow::on_Mult_clicked()
{
    int numA = ui->numA->text().toInt();
    BigNumber Abig = BigNumber(static_cast<long>(numA));
    qint8 A8 = static_cast<qint8>(numA);
    qint16 A16 = static_cast<qint16>(numA);
    qint32 A32 = static_cast<qint32>(numA);

    int numB = ui->numB->text().toInt();
    BigNumber Bbig = BigNumber(static_cast<long>(numB));
    qint8 B8 = static_cast<qint8>(numB);
    qint16 B16 = static_cast<qint16>(numB);
    qint32 B32 = static_cast<qint32>(numB);

    qint8 result8 = A8 * B8;
    qint16 result16 = A16 * B16;
    qint32 result32 = A32 * B32;
    BigNumber resultBig = Abig * Bbig;

    ui->bigNum->setText(QString::fromStdString(resultBig.getString()));
    ui->qint8->setText(QString::number(result8));
    ui->qint16->setText(QString::number(result16));
    ui->qint32->setText(QString::number(result32));

    QTableWidget *table = ui->tableWidget;
    table->setRowCount(table->rowCount()+1);

    QIcon check(":/icons/check.png");
    QIcon alert(":/icons/alert.png");

    table->setItem(table->rowCount()-1, 0, new QTableWidgetItem(QString::number(numA)));
    table->setItem(table->rowCount()-1, 1, new QTableWidgetItem(QString::number(numB)));

    QTableWidgetItem *item = new QTableWidgetItem(QString::number(result8));
    item->setIcon(resultBig.equals(result8) ? check : alert);
    table->setItem(table->rowCount()-1, 2, item);

    item = new QTableWidgetItem(QString::number(result16));
    item->setIcon(resultBig.equals(result16) ? check : alert);
    table->setItem(table->rowCount()-1, 3, item);

    item = new QTableWidgetItem(QString::number(result32));
    item->setIcon(resultBig.equals(result32) ? check : alert);
    table->setItem(table->rowCount()-1, 4, item);

    table->setItem(table->rowCount()-1, 5, new QTableWidgetItem(QString::fromStdString(resultBig.getString())));
}


void MainWindow::on_Minus_clicked()
{
    int numA = ui->numA->text().toInt();
    BigNumber Abig = BigNumber(static_cast<long>(numA));
    qint8 A8 = static_cast<qint8>(numA);
    qint16 A16 = static_cast<qint16>(numA);
    qint32 A32 = static_cast<qint32>(numA);

    int numB = ui->numB->text().toInt();
    BigNumber Bbig = BigNumber(static_cast<long>(numB));
    qint8 B8 = static_cast<qint8>(numB);
    qint16 B16 = static_cast<qint16>(numB);
    qint32 B32 = static_cast<qint32>(numB);

    qint8 result8 = A8 - B8;
    qint16 result16 = A16 - B16;
    qint32 result32 = A32 - B32;
    BigNumber resultBig = Abig - Bbig;

    ui->bigNum->setText(QString::fromStdString(resultBig.getString()));
    ui->qint8->setText(QString::number(result8));
    ui->qint16->setText(QString::number(result16));
    ui->qint32->setText(QString::number(result32));

    QTableWidget *table = ui->tableWidget;
    table->setRowCount(table->rowCount()+1);

    QIcon check(":/icons/check.png");
    QIcon alert(":/icons/alert.png");

    table->setItem(table->rowCount()-1, 0, new QTableWidgetItem(QString::number(numA)));
    table->setItem(table->rowCount()-1, 1, new QTableWidgetItem(QString::number(numB)));

    QTableWidgetItem *item = new QTableWidgetItem(QString::number(result8));
    item->setIcon(resultBig.equals(result8) ? check : alert);
    table->setItem(table->rowCount()-1, 2, item);

    item = new QTableWidgetItem(QString::number(result16));
    item->setIcon(resultBig.equals(result16) ? check : alert);
    table->setItem(table->rowCount()-1, 3, item);

    item = new QTableWidgetItem(QString::number(result32));
    item->setIcon(resultBig.equals(result32) ? check : alert);
    table->setItem(table->rowCount()-1, 4, item);

    table->setItem(table->rowCount()-1, 5, new QTableWidgetItem(QString::fromStdString(resultBig.getString())));
}

