#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->PB_Toggle, &QPushButton::clicked, this, &MainWindow::onPushButtonClicked);
    ui->PB_OnClick->setMaximum(100);
    ui->PB_OnClick->setMinimum(0);
    ui->PB_OnClick->setValue(current_progress);
    ui->RB_Read->setText("Read");
    ui->RB_Write->setText("Write");
    ui->CB_List->addItem("Read passport");
    ui->CB_List->addItem("Edit passport");
    ui->CB_List->addItem("Delete passport");
    ui->CB_List->addItem("Create passport");
    ui->CB_List->addItem("Send passport");
    ui->PB_Toggle->setText("Off");
    ui->PB_Toggle->setCheckable(true);

}
MainWindow::~MainWindow()
{
    delete ui;
}



void MainWindow::onPushButtonClicked()
{
    if(ui->PB_Toggle->isChecked()){
        ui->PB_Toggle->setText("On");
    }
    else {
        ui->PB_Toggle->setText("Off");
    }
    current_progress = (current_progress+10) % 110;
    ui->PB_OnClick->setValue(current_progress);
}

