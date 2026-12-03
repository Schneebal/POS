#include "mainwindow.h"
#include "ui_mainwindow.h"

#include "QPushButton"
#include <QMessageBox>

#include "math_5b_s.h"
#include "math_5b_d.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    QGridLayout *gridLayout = ui->gridLayout;

    display = new QLineEdit();
    display->setObjectName("InputField");
    display->setMinimumHeight(50);
    display->setAlignment(Qt::AlignRight);

    gridLayout->addWidget(display, 0, 0, 1, 5);

    QStringList buttonLabels = {
        "1", "2", "3", "/", "(",
        "4", "5", "6", "*", ")",
        "7", "8", "9", "-", ",",
        "C", "0", "D", "+", "="
    };

    int index = 0;
    for (int row = 1; row < 5; ++row) {
        for (int col = 0; col < 5; ++col) {
            if (index >= buttonLabels.size()) break;

            QString text = buttonLabels[index];
            QPushButton *button = new QPushButton(text);

            button->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);

            gridLayout->addWidget(button, row, col);

            connect(button, &QPushButton::clicked, this, &MainWindow::onButtonClicked);

            index++;
        }
    }
}

void MainWindow::onButtonClicked()
{
    QPushButton *clickedButton = qobject_cast<QPushButton*>(sender());

    QString text = display->displayText();

    auto math_s = std::make_unique<Math_5B_S>();
    auto math_d = std::make_unique<Math_5B_D>();

    double result;

    if (clickedButton) {
        QString buttonText = clickedButton->text();
        qDebug() << "Button pressed:" << buttonText;

        switch (buttonText.at(0).toLatin1()) {
        case 'D':
            text.chop(1);
            display->setText(text);
            break;
        case 'C':
            display->clear();
            break;
        case '=':
            if (dynamic) {
                result = math_d->calculate(text);
            } else {
                result = math_s->calculate(text);
            }

            if (result == NULL) {
                qWarning() << "Evaluation Error";
                return;
            }

            display->setText(QString::number(result));
            qDebug() << result;
            break;
        default:
            display ->setText(display->displayText() + buttonText);
            qDebug() << display->displayText();
        }
    }
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_actionStatisch_triggered()
{
    dynamic = false;
}


void MainWindow::on_actionDynamisch_triggered()
{
    dynamic = true;
}

