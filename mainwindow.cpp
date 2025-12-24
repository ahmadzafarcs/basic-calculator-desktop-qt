#include "mainwindow.h"
#include "./ui_mainwindow.h"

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

int first, second, result;

void MainWindow::on_btnAdd_clicked()
{
    first = ui->txtFirst->text().toInt();
    second = ui->txtSecond->text().toInt();
    result = first + second;
    ui->txtResult->setText(QString::number(result));
}

void MainWindow::on_btnSubtract_clicked()
{
    first = ui->txtFirst->text().toInt();
    second = ui->txtSecond->text().toInt();
    result = first - second;
    ui->txtResult->setText(QString::number(result));
}

