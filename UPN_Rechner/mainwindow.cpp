#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "QStack"
#include "QQueue"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_calcButton_clicked()
{
    QString input = ui->equation->text();

    if (input.length() == 0) {
        qDebug() << "no input";
        QMessageBox::warning(this, "No input!", "An input is needed to calculate!!!");
        return;
    }

    QString current_string = "";
    bool last_op = false;

    for (QChar ch : input) {
        switch (ch.toLatin1()) {
        case '+':
        case '-':
        case '*':
        case '/':
            operators.enqueue(ch);
            last_op = true;
            break;
        case '.':
        case ',':
            current_string.push_back('.');
            break;
        case ' ':
            if (!current_string.isEmpty()) {
                numbers.push(current_string.toDouble());
                current_string.clear();
            }
            break;
        default:
            if(ch.isDigit()){
                if (last_op)  {
                    if (numbers.length() - 1 != operators.length()) {
                        qDebug() << "Not enough numbers or operators!!";
                        QMessageBox::warning(this, "Invalid Input!", "You need to have enough numbers and operators to calculate!!!");
                        return;
                    }

                    calc_UPN();
                }

                current_string.push_back(ch);
                last_op = false;
            } else {
                qDebug() << "Invalid input!!";
                QMessageBox::warning(this, "Invalid Input!", "Only numbers and operators!!!");
                return;
            }
        }
    }
    calc_UPN();
    ui->result->setText(QString::number(numbers.pop()));
}

void MainWindow::calc_UPN(){
    int length = operators.length();

    for (int i = 0; i < length; i++) {
        double second = numbers.pop();
        double first = numbers.pop();
        switch (operators.dequeue().toLatin1()) {
        case '+':
            numbers.push(first + second);
            break;
        case '-':
            numbers.push(first - second);
            break;
        case '*':
            numbers.push(first * second);
            break;
        case '/':
            numbers.push(first / second);
            break;
        }
    }
}

