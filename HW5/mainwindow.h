#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "stopwatch.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;


private slots:
    void onPB_StartStopClicked();

    void onPB_RoundClicked();

    void onPB_ClearClicked();
    void time_dialog();
private:
    Ui::MainWindow *ui;
    QTimer* qtime;
    Stopwatch* st;
};
#endif // MAINWINDOW_H
