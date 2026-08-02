/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout_6;
    QVBoxLayout *verticalLayout;
    QLineEdit *lineEdit;
    QHBoxLayout *horizontalLayout_5;
    QPushButton *clear;
    QPushButton *clear_entry;
    QPushButton *btn_mod;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *btn_7;
    QPushButton *btn_8;
    QPushButton *btn_9;
    QPushButton *btn_div;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *btn_4;
    QPushButton *btn_5;
    QPushButton *btn_6;
    QPushButton *btn_mul;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *btn_1;
    QPushButton *btn_2;
    QPushButton *btn_3;
    QPushButton *btn_sub;
    QHBoxLayout *horizontalLayout;
    QPushButton *btn_0;
    QPushButton *dot;
    QPushButton *btn_equal;
    QPushButton *btn_add;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(702, 491);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color: rgb(212, 212, 212);"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        horizontalLayout_6 = new QHBoxLayout(centralwidget);
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        lineEdit = new QLineEdit(centralwidget);
        lineEdit->setObjectName("lineEdit");
        QFont font;
        font.setPointSize(21);
        lineEdit->setFont(font);
        lineEdit->setLayoutDirection(Qt::LayoutDirection::RightToLeft);
        lineEdit->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"background-color: rgb(255, 255, 255);"));

        verticalLayout->addWidget(lineEdit);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        clear = new QPushButton(centralwidget);
        clear->setObjectName("clear");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(3);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(clear->sizePolicy().hasHeightForWidth());
        clear->setSizePolicy(sizePolicy);
        QFont font1;
        font1.setPointSize(27);
        clear->setFont(font1);
        clear->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"background-color: rgb(200, 4, 24);"));
        clear->setIconSize(QSize(20, 20));
        clear->setAutoDefault(false);
        clear->setFlat(false);

        horizontalLayout_5->addWidget(clear);

        clear_entry = new QPushButton(centralwidget);
        clear_entry->setObjectName("clear_entry");
        sizePolicy.setHeightForWidth(clear_entry->sizePolicy().hasHeightForWidth());
        clear_entry->setSizePolicy(sizePolicy);
        clear_entry->setFont(font1);
        clear_entry->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"background-color: rgb(255, 255, 0);"));

        horizontalLayout_5->addWidget(clear_entry);

        btn_mod = new QPushButton(centralwidget);
        btn_mod->setObjectName("btn_mod");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(2);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(btn_mod->sizePolicy().hasHeightForWidth());
        btn_mod->setSizePolicy(sizePolicy1);
        btn_mod->setFont(font1);
        btn_mod->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 255);"));

        horizontalLayout_5->addWidget(btn_mod);


        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        btn_7 = new QPushButton(centralwidget);
        btn_7->setObjectName("btn_7");
        btn_7->setFont(font1);
        btn_7->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 0);"));

        horizontalLayout_4->addWidget(btn_7);

        btn_8 = new QPushButton(centralwidget);
        btn_8->setObjectName("btn_8");
        btn_8->setFont(font1);
        btn_8->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 0);"));

        horizontalLayout_4->addWidget(btn_8);

        btn_9 = new QPushButton(centralwidget);
        btn_9->setObjectName("btn_9");
        btn_9->setFont(font1);
        btn_9->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 0);"));

        horizontalLayout_4->addWidget(btn_9);

        btn_div = new QPushButton(centralwidget);
        btn_div->setObjectName("btn_div");
        btn_div->setFont(font1);
        btn_div->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 255);"));

        horizontalLayout_4->addWidget(btn_div);


        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        btn_4 = new QPushButton(centralwidget);
        btn_4->setObjectName("btn_4");
        btn_4->setFont(font1);
        btn_4->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 0);"));

        horizontalLayout_3->addWidget(btn_4);

        btn_5 = new QPushButton(centralwidget);
        btn_5->setObjectName("btn_5");
        btn_5->setFont(font1);
        btn_5->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 0);"));

        horizontalLayout_3->addWidget(btn_5);

        btn_6 = new QPushButton(centralwidget);
        btn_6->setObjectName("btn_6");
        btn_6->setFont(font1);
        btn_6->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 0);"));

        horizontalLayout_3->addWidget(btn_6);

        btn_mul = new QPushButton(centralwidget);
        btn_mul->setObjectName("btn_mul");
        btn_mul->setFont(font1);
        btn_mul->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 255);"));

        horizontalLayout_3->addWidget(btn_mul);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        btn_1 = new QPushButton(centralwidget);
        btn_1->setObjectName("btn_1");
        btn_1->setFont(font1);
        btn_1->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 0);"));

        horizontalLayout_2->addWidget(btn_1);

        btn_2 = new QPushButton(centralwidget);
        btn_2->setObjectName("btn_2");
        btn_2->setFont(font1);
        btn_2->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 0);"));

        horizontalLayout_2->addWidget(btn_2);

        btn_3 = new QPushButton(centralwidget);
        btn_3->setObjectName("btn_3");
        btn_3->setFont(font1);
        btn_3->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 0);"));

        horizontalLayout_2->addWidget(btn_3);

        btn_sub = new QPushButton(centralwidget);
        btn_sub->setObjectName("btn_sub");
        btn_sub->setFont(font1);
        btn_sub->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 255);"));

        horizontalLayout_2->addWidget(btn_sub);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        btn_0 = new QPushButton(centralwidget);
        btn_0->setObjectName("btn_0");
        btn_0->setFont(font1);
        btn_0->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 0);"));

        horizontalLayout->addWidget(btn_0);

        dot = new QPushButton(centralwidget);
        dot->setObjectName("dot");
        dot->setFont(font1);
        dot->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 0);"));

        horizontalLayout->addWidget(dot);

        btn_equal = new QPushButton(centralwidget);
        btn_equal->setObjectName("btn_equal");
        btn_equal->setFont(font1);
        btn_equal->setStyleSheet(QString::fromUtf8("color: rgb(0, 0, 0);\n"
"background-color: rgb(255, 255, 255);"));

        horizontalLayout->addWidget(btn_equal);

        btn_add = new QPushButton(centralwidget);
        btn_add->setObjectName("btn_add");
        QSizePolicy sizePolicy2(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(btn_add->sizePolicy().hasHeightForWidth());
        btn_add->setSizePolicy(sizePolicy2);
        btn_add->setFont(font1);
        btn_add->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background-color: rgb(0, 0, 255);"));

        horizontalLayout->addWidget(btn_add);


        verticalLayout->addLayout(horizontalLayout);


        horizontalLayout_6->addLayout(verticalLayout);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 702, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        clear->setDefault(false);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        clear->setText(QCoreApplication::translate("MainWindow", "AC", nullptr));
        clear_entry->setText(QCoreApplication::translate("MainWindow", "CE", nullptr));
        btn_mod->setText(QCoreApplication::translate("MainWindow", "%", nullptr));
        btn_7->setText(QCoreApplication::translate("MainWindow", "7", nullptr));
        btn_8->setText(QCoreApplication::translate("MainWindow", "8", nullptr));
        btn_9->setText(QCoreApplication::translate("MainWindow", "9", nullptr));
        btn_div->setText(QCoreApplication::translate("MainWindow", "/", nullptr));
        btn_4->setText(QCoreApplication::translate("MainWindow", "4", nullptr));
        btn_5->setText(QCoreApplication::translate("MainWindow", "5", nullptr));
        btn_6->setText(QCoreApplication::translate("MainWindow", "6", nullptr));
        btn_mul->setText(QCoreApplication::translate("MainWindow", "*", nullptr));
        btn_1->setText(QCoreApplication::translate("MainWindow", "1", nullptr));
        btn_2->setText(QCoreApplication::translate("MainWindow", "2", nullptr));
        btn_3->setText(QCoreApplication::translate("MainWindow", "3", nullptr));
        btn_sub->setText(QCoreApplication::translate("MainWindow", "-", nullptr));
        btn_0->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        dot->setText(QCoreApplication::translate("MainWindow", ".", nullptr));
        btn_equal->setText(QCoreApplication::translate("MainWindow", "=", nullptr));
        btn_add->setText(QCoreApplication::translate("MainWindow", "+", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
