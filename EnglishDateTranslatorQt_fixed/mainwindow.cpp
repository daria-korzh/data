#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent),
      ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    numbers["one"]=1;
    numbers["two"]=2;
    numbers["three"]=3;
    numbers["four"]=4;
    numbers["five"]=5;
    numbers["six"]=6;
    numbers["seven"]=7;
    numbers["eight"]=8;
    numbers["nine"]=9;
    numbers["ten"]=10;
    numbers["twenty"]=20;
    numbers["twentysix"]=26;

    months["january"]="01";
    months["february"]="02";
    months["march"]="03";
    months["april"]="04";
    months["may"]="05";
    months["june"]="06";
    months["july"]="07";
    months["august"]="08";
    months["september"]="09";
    months["october"]="10";
    months["november"]="11";
    months["december"]="12";

    connect(ui->englishEdit,&QLineEdit::textChanged,
            this,&MainWindow::translateLive);
}

MainWindow::~MainWindow()
{
    delete ui;
}

int MainWindow::findDay(const QString &text)
{
    for(auto k:numbers.keys())
        if(text.contains(k))
            return numbers[k];
    return 0;
}

QString MainWindow::findMonth(const QString &text)
{
    for(auto k:months.keys())
        if(text.contains(k))
            return months[k];
    return "00";
}

void MainWindow::translateLive(const QString &text)
{
    QString t=text.toLower();

    int day=findDay(t);
    QString month=findMonth(t);

    ui->digitalUs->setText(
        QString("2026/%1/%2")
        .arg(month)
        .arg(day,2,10,QChar('0'))
    );

    if(day)
        ui->russianDate->setText(QString("седьмое июля 2026").replace("седьмое",QString::number(day)));

    ui->digitalRu->setText(
        QString("%1/%2/2026")
        .arg(day,2,10,QChar('0'))
        .arg(month)
    );
}
