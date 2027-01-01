#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    qtime = new QTimer(this);
    st = new Stopwatch(this);
    connect(ui->PB_Clear, &QPushButton::clicked, this, &MainWindow::onPB_ClearClicked);
    connect(ui->PB_Round, &QPushButton::clicked, this, &MainWindow::onPB_RoundClicked);
    connect(ui->PB_StartStop, &QPushButton::clicked, this, &MainWindow::onPB_StartStopClicked);
    ui->LN_Time->display("00:00:00.0");
    ui->PB_StartStop->setText("Start");
    ui->PB_Clear->setText("Clear");
    ui->PB_Round->setText("Round");
    ui->PB_Round->setEnabled(false);
    ui->LB_Rounds->setText("Rounds");
    ui->LB_Time->setText("Time");
    qtime->setInterval(100);

    QObject::connect(qtime, &QTimer::timeout, this, &MainWindow::time_dialog);
}
MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::time_dialog(){
    st->time_update();
    ui->LN_Time->display(st->return_time());
}
void MainWindow::onPB_StartStopClicked()
{
    st->start(ui->PB_StartStop, ui->PB_Round, qtime);
}


void MainWindow::onPB_RoundClicked()
{
    ui->LW_List_Rounds->addItem(st->round_func(ui->PB_Round));
}


void MainWindow::onPB_ClearClicked()
{
    st->clear_list(ui->LW_List_Rounds);
    ui->LN_Time->display(st->return_time());
}

