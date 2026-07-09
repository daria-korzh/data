/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QLineEdit *englishEdit;
    QLabel *label2;
    QLineEdit *digitalUs;
    QLabel *label3;
    QLineEdit *russianDate;
    QLabel *label4;
    QLineEdit *digitalRu;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(600, 350);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(centralwidget);
        label->setObjectName("label");

        verticalLayout->addWidget(label);

        englishEdit = new QLineEdit(centralwidget);
        englishEdit->setObjectName("englishEdit");

        verticalLayout->addWidget(englishEdit);

        label2 = new QLabel(centralwidget);
        label2->setObjectName("label2");

        verticalLayout->addWidget(label2);

        digitalUs = new QLineEdit(centralwidget);
        digitalUs->setObjectName("digitalUs");

        verticalLayout->addWidget(digitalUs);

        label3 = new QLabel(centralwidget);
        label3->setObjectName("label3");

        verticalLayout->addWidget(label3);

        russianDate = new QLineEdit(centralwidget);
        russianDate->setObjectName("russianDate");

        verticalLayout->addWidget(russianDate);

        label4 = new QLabel(centralwidget);
        label4->setObjectName("label4");

        verticalLayout->addWidget(label4);

        digitalRu = new QLineEdit(centralwidget);
        digitalRu->setObjectName("digitalRu");

        verticalLayout->addWidget(digitalRu);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        label->setText(QCoreApplication::translate("MainWindow", "English date", nullptr));
        label2->setText(QCoreApplication::translate("MainWindow", "USA YYYY/MM/DD", nullptr));
        label3->setText(QCoreApplication::translate("MainWindow", "Russian date", nullptr));
        label4->setText(QCoreApplication::translate("MainWindow", "DD/MM/YYYY", nullptr));
        (void)MainWindow;
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
