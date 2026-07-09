#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMap>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void translateLive(const QString &text);

private:
    Ui::MainWindow *ui;
    QMap<QString,int> numbers;
    QMap<QString,QString> months;

    int findDay(const QString &text);
    QString findMonth(const QString &text);
};

#endif
