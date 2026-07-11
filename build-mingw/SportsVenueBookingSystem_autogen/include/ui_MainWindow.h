/********************************************************************************
** Form generated from reading UI file 'MainWindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTimeEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "Timelinewidget.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout_4;
    QGridLayout *gridLayout;
    QLabel *labelWellcome;
    QPushButton *btnDelete;
    QPushButton *btnLogout;
    QPushButton *btnInfoDetails;
    QVBoxLayout *verticalLayout_2;
    QGridLayout *gridLayout_2;
    QPushButton *btnBadminton;
    QPushButton *btnSwimming;
    QPushButton *btnBasketball;
    QPushButton *btnVolleyball;
    QPushButton *btnPingpong;
    QLabel *label_6;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout;
    QLabel *label_7;
    QListWidget *listVenues;
    QGridLayout *gridLayout_3;
    QLabel *label_2;
    QDateEdit *dateEdit;
    QLabel *labelPrice;
    QSpinBox *spinPeople;
    QLabel *label_10;
    QLabel *label_5;
    QLabel *label_3;
    QTimeEdit *timeStart;
    QTimeEdit *timeEnd;
    QLabel *label_4;
    TimelineWidget *timelineWidget;
    QHBoxLayout *horizontalLayout_3;
    QVBoxLayout *verticalLayout_5;
    QVBoxLayout *verticalLayout_3;
    QLabel *label_8;
    QListWidget *listMyBookings;
    QGridLayout *gridLayout_5;
    QPushButton *btnBook;
    QPushButton *btnCancel;
    QMenuBar *menubar;
    QMenu *menu;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1004, 622);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout_4 = new QVBoxLayout(centralwidget);
        verticalLayout_4->setObjectName("verticalLayout_4");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        labelWellcome = new QLabel(centralwidget);
        labelWellcome->setObjectName("labelWellcome");
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\346\226\260\351\255\217")});
        font.setPointSize(26);
        labelWellcome->setFont(font);

        gridLayout->addWidget(labelWellcome, 1, 0, 1, 1);

        btnDelete = new QPushButton(centralwidget);
        btnDelete->setObjectName("btnDelete");

        gridLayout->addWidget(btnDelete, 3, 1, 1, 1);

        btnLogout = new QPushButton(centralwidget);
        btnLogout->setObjectName("btnLogout");

        gridLayout->addWidget(btnLogout, 1, 1, 1, 1);

        btnInfoDetails = new QPushButton(centralwidget);
        btnInfoDetails->setObjectName("btnInfoDetails");

        gridLayout->addWidget(btnInfoDetails, 2, 1, 1, 1);


        verticalLayout_4->addLayout(gridLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName("gridLayout_2");
        btnBadminton = new QPushButton(centralwidget);
        btnBadminton->setObjectName("btnBadminton");

        gridLayout_2->addWidget(btnBadminton, 1, 4, 1, 1);

        btnSwimming = new QPushButton(centralwidget);
        btnSwimming->setObjectName("btnSwimming");

        gridLayout_2->addWidget(btnSwimming, 1, 3, 1, 1);

        btnBasketball = new QPushButton(centralwidget);
        btnBasketball->setObjectName("btnBasketball");

        gridLayout_2->addWidget(btnBasketball, 1, 1, 1, 1);

        btnVolleyball = new QPushButton(centralwidget);
        btnVolleyball->setObjectName("btnVolleyball");

        gridLayout_2->addWidget(btnVolleyball, 1, 2, 1, 1);

        btnPingpong = new QPushButton(centralwidget);
        btnPingpong->setObjectName("btnPingpong");

        gridLayout_2->addWidget(btnPingpong, 1, 0, 1, 1);

        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");

        gridLayout_2->addWidget(label_6, 0, 0, 1, 1);


        verticalLayout_2->addLayout(gridLayout_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");

        verticalLayout->addWidget(label_7);

        listVenues = new QListWidget(centralwidget);
        listVenues->setObjectName("listVenues");

        verticalLayout->addWidget(listVenues);


        horizontalLayout->addLayout(verticalLayout);

        gridLayout_3 = new QGridLayout();
        gridLayout_3->setObjectName("gridLayout_3");
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");

        gridLayout_3->addWidget(label_2, 0, 0, 1, 1);

        dateEdit = new QDateEdit(centralwidget);
        dateEdit->setObjectName("dateEdit");

        gridLayout_3->addWidget(dateEdit, 0, 1, 1, 1);

        labelPrice = new QLabel(centralwidget);
        labelPrice->setObjectName("labelPrice");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(labelPrice->sizePolicy().hasHeightForWidth());
        labelPrice->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(labelPrice, 6, 1, 1, 1);

        spinPeople = new QSpinBox(centralwidget);
        spinPeople->setObjectName("spinPeople");
        spinPeople->setMinimum(1);
        spinPeople->setMaximum(50);

        gridLayout_3->addWidget(spinPeople, 5, 1, 1, 1);

        label_10 = new QLabel(centralwidget);
        label_10->setObjectName("label_10");
        sizePolicy.setHeightForWidth(label_10->sizePolicy().hasHeightForWidth());
        label_10->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(label_10, 6, 0, 1, 1);

        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");

        gridLayout_3->addWidget(label_5, 5, 0, 1, 1);

        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");

        gridLayout_3->addWidget(label_3, 2, 0, 1, 1);

        timeStart = new QTimeEdit(centralwidget);
        timeStart->setObjectName("timeStart");

        gridLayout_3->addWidget(timeStart, 2, 1, 1, 1);

        timeEnd = new QTimeEdit(centralwidget);
        timeEnd->setObjectName("timeEnd");

        gridLayout_3->addWidget(timeEnd, 3, 1, 1, 1);

        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");

        gridLayout_3->addWidget(label_4, 3, 0, 1, 1);


        horizontalLayout->addLayout(gridLayout_3);


        verticalLayout_2->addLayout(horizontalLayout);


        verticalLayout_4->addLayout(verticalLayout_2);

        timelineWidget = new TimelineWidget(centralwidget);
        timelineWidget->setObjectName("timelineWidget");

        verticalLayout_4->addWidget(timelineWidget);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName("verticalLayout_5");
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        label_8 = new QLabel(centralwidget);
        label_8->setObjectName("label_8");
        sizePolicy.setHeightForWidth(label_8->sizePolicy().hasHeightForWidth());
        label_8->setSizePolicy(sizePolicy);

        verticalLayout_3->addWidget(label_8);


        verticalLayout_5->addLayout(verticalLayout_3);

        listMyBookings = new QListWidget(centralwidget);
        listMyBookings->setObjectName("listMyBookings");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Minimum);
        sizePolicy1.setHorizontalStretch(100);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(listMyBookings->sizePolicy().hasHeightForWidth());
        listMyBookings->setSizePolicy(sizePolicy1);
        listMyBookings->setMinimumSize(QSize(300, 200));

        verticalLayout_5->addWidget(listMyBookings);


        horizontalLayout_3->addLayout(verticalLayout_5);

        gridLayout_5 = new QGridLayout();
        gridLayout_5->setObjectName("gridLayout_5");
        btnBook = new QPushButton(centralwidget);
        btnBook->setObjectName("btnBook");
        sizePolicy.setHeightForWidth(btnBook->sizePolicy().hasHeightForWidth());
        btnBook->setSizePolicy(sizePolicy);

        gridLayout_5->addWidget(btnBook, 0, 0, 1, 1);

        btnCancel = new QPushButton(centralwidget);
        btnCancel->setObjectName("btnCancel");
        sizePolicy.setHeightForWidth(btnCancel->sizePolicy().hasHeightForWidth());
        btnCancel->setSizePolicy(sizePolicy);

        gridLayout_5->addWidget(btnCancel, 1, 0, 1, 1);


        horizontalLayout_3->addLayout(gridLayout_5);


        verticalLayout_4->addLayout(horizontalLayout_3);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1004, 21));
        menu = new QMenu(menubar);
        menu->setObjectName("menu");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menu->menuAction());

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        labelWellcome->setText(QCoreApplication::translate("MainWindow", "\344\275\223\350\202\262\351\246\206\351\242\204\347\272\246\347\263\273\347\273\237    \346\254\242\350\277\216\357\274\232", nullptr));
        btnDelete->setText(QCoreApplication::translate("MainWindow", "\346\263\250\351\224\200\350\264\246\345\217\267", nullptr));
        btnLogout->setText(QCoreApplication::translate("MainWindow", "\351\200\200\345\207\272\347\231\273\345\275\225", nullptr));
        btnInfoDetails->setText(QCoreApplication::translate("MainWindow", "\344\270\252\344\272\272\344\277\241\346\201\257", nullptr));
        btnBadminton->setText(QCoreApplication::translate("MainWindow", "\347\276\275\346\257\233\347\220\203", nullptr));
        btnSwimming->setText(QCoreApplication::translate("MainWindow", "\346\270\270\346\263\263", nullptr));
        btnBasketball->setText(QCoreApplication::translate("MainWindow", "\347\257\256\347\220\203", nullptr));
        btnVolleyball->setText(QCoreApplication::translate("MainWindow", "\346\216\222\347\220\203", nullptr));
        btnPingpong->setText(QCoreApplication::translate("MainWindow", "\344\271\222\344\271\223\347\220\203", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "\345\234\272\351\246\206\351\200\211\346\213\251", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "\345\234\272\345\234\260\345\210\227\350\241\250", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\346\227\245\346\234\237\357\274\232", nullptr));
        labelPrice->setText(QCoreApplication::translate("MainWindow", "\357\277\2450.00", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "\350\264\271\347\224\250\357\274\232", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "\344\272\272\346\225\260\357\274\232", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "\345\274\200\345\247\213\346\227\266\351\227\264\357\274\232", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "\347\273\223\346\235\237\346\227\266\351\227\264\357\274\232", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "\346\210\221\347\232\204\351\242\204\347\272\246\345\210\227\350\241\250", nullptr));
        btnBook->setText(QCoreApplication::translate("MainWindow", "\351\242\204\347\272\246", nullptr));
        btnCancel->setText(QCoreApplication::translate("MainWindow", "\345\217\226\346\266\210\351\242\204\347\272\246", nullptr));
        menu->setTitle(QCoreApplication::translate("MainWindow", "\344\275\223\350\202\262\351\246\206\351\242\204\347\272\246\347\263\273\347\273\237", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
