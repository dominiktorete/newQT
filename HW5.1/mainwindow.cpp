#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    qtime = new QTimer(this);
    st = new Stopwatch(this);
    connect(ui->PB_StartStop, &QPushButton::clicked, st, [this]{st->start(ui->PB_StartStop, ui->PB_Round, qtime);});
    connect(ui->PB_Clear, &QPushButton::clicked, st, [this]{ui->LN_Time->display(st->clear_list(ui->LW_List_Rounds));});
    connect(ui->PB_Round, &QPushButton::clicked, st, [this]{ui->LW_List_Rounds->addItem(st->round_func(ui->PB_Round));});
    ui->LN_Time->display("00:00:00.0");
    ui->PB_StartStop->setText("Start");
    ui->PB_Clear->setText("Clear");
    ui->PB_Round->setText("Round");
    ui->PB_Round->setEnabled(false);
    ui->LB_Rounds->setText("Rounds");
    ui->LB_Time->setText("Time");
    qtime->setInterval(100);

    QObject::connect(qtime, &QTimer::timeout, st, [this]{ui->LN_Time->display(st->return_time());});
}
MainWindow::~MainWindow()
{
    delete ui;
}
