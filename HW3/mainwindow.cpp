#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    di = new Dialog(this);
    connect(ui->pb_connect, &QPushButton::clicked, this, &MainWindow::onPb_connectClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onPb_connectClicked()
{
    di->show();
}

