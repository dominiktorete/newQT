#ifndef STOPWATCH_H
#define STOPWATCH_H
#include <QObject>
#include <QPushButton>
#include <QListWidget>
#include <QTimer>
#include <QTime>

class Stopwatch : public QObject
{
    Q_OBJECT
private:
    QTime time;
    QTime round;
    int current_round = 1;
public:
    explicit Stopwatch(QObject* parent = nullptr);
    ~Stopwatch();
    void time_update();
    void start(QPushButton* pb_start_stop, QPushButton* pb_round, QTimer* qtime);
    QString round_func(QPushButton* pb_round);
    QString return_time();
    QString clear_list(QListWidget* lw);
};

#endif // STOPWATCH_H
