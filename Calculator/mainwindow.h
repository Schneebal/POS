#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "QLineEdit"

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

private slots:
    void onButtonClicked();

    void on_actionStatisch_triggered();

    void on_actionDynamisch_triggered();

private:
    QLineEdit *display;
    bool dynamic = false;

    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
