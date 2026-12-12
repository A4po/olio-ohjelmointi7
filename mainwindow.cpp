#include "mainwindow.h"
#include "ui_mainwindow.h"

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

// Kasvatetaan laskuria yhdellä
void MainWindow::on_btnCount_clicked()
{
    counter++;

    QString s = QString::number(counter);

    ui->txtResult->setText(s);
    ui->labelInfo->setText("Painiketta painettu " + s + " kertaa");
}

// Nollataan laskuri
void MainWindow::on_btnReset_clicked()
{
    counter = 0;

    QString s = QString::number(counter);

    ui->txtResult->setText(s);
    ui->labelInfo->setText("Painiketta painettu " + s + " kertaa");
}

// lähde: https://peatutor.com/cplus/harjoitukset/h7.php
// aihe: Qt widgets ja signal/slot mekanismi