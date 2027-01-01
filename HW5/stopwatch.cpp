#include "stopwatch.h"

Stopwatch::Stopwatch(QObject* parent): QObject(parent) {
    time.setHMS(0,0,0,0);
    round.setHMS(0,0,0,0);
}
Stopwatch::~Stopwatch(){}
void Stopwatch::start(QPushButton* pb_start_stop, QPushButton* pb_round, QTimer* qtime){
    if(pb_start_stop->text() == "Start"){
        pb_round->setEnabled(true);
        pb_start_stop->setText("Stop");
        qtime->start();
    }
    else {
        pb_start_stop->setText("Start");
        pb_round->setEnabled(false);
        qtime->stop();
    }
}
QString Stopwatch::round_func(QPushButton* pb_round){
    QTime temp;
    int msec = round.msecsTo(time);
    temp.setHMS(0, 0, 0, 0);
    temp = temp.addMSecs(msec);
    round.setHMS(time.hour(), time.minute(), time.second(), time.msec());
    return "Round " + QString::number(current_round++) + ", time: " + temp.toString("hh:mm:ss.z");
}

QString Stopwatch::return_time(){

    return time.toString("hh:mm:ss.z");
}
void Stopwatch::time_update(){
    time = time.addMSecs(100);
}
void Stopwatch::clear_list(QListWidget* lw){
    current_round = 1;
    time.setHMS(0,0,0,0);
    round.setHMS(0,0,0,0);
    lw->clear();
}