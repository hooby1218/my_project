/********************************************************************************
** Form generated from reading UI file 'AdminWindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADMINWINDOW_H
#define UI_ADMINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QTimeEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AdminWindow
{
public:
    QWidget *centralwidget;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_3;
    QLabel *labelTitle;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *btnLogout;
    QTabWidget *tabWidget;
    QWidget *tab_1;
    QWidget *layoutWidget1;
    QVBoxLayout *verticalLayout_2;
    QListWidget *listBookings;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *btnAdminCancel;
    QWidget *tab_2;
    QWidget *layoutWidget2;
    QHBoxLayout *horizontalLayout_2;
    QVBoxLayout *verticalLayout_3;
    QListWidget *listUsers;
    QLabel *labelUserDetail;
    QWidget *tab_3;
    QWidget *layoutWidget3;
    QGridLayout *gridLayout_3;
    QListWidget *listVenues;
    QGridLayout *gridLayout_2;
    QLabel *label_4;
    QLabel *label_3;
    QTimeEdit *timeSlotEnd;
    QTimeEdit *timeSlotStart;
    QPushButton *btnSaveTimeSlot;
    QWidget *tab_5;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_4;
    QLabel *labelCurrentAnnouncement;
    QPushButton *btnPublish;
    QTextEdit *textAnnouncement;
    QWidget *tab_4;
    QWidget *layoutWidget4;
    QGridLayout *gridLayout;
    QListWidget *listIncomeDetail;
    QGridLayout *gridLayout_4;
    QLabel *labelTodayIncome;
    QLabel *labelTomorrowIncome;
    QLabel *labelTodayCancelled;
    QLabel *labelTomorrowCancelled;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *AdminWindow)
    {
        if (AdminWindow->objectName().isEmpty())
            AdminWindow->setObjectName("AdminWindow");
        AdminWindow->resize(800, 600);
        centralwidget = new QWidget(AdminWindow);
        centralwidget->setObjectName("centralwidget");
        layoutWidget = new QWidget(centralwidget);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(10, 20, 781, 501));
        verticalLayout = new QVBoxLayout(layoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        labelTitle = new QLabel(layoutWidget);
        labelTitle->setObjectName("labelTitle");
        QFont font;
        font.setPointSize(10);
        labelTitle->setFont(font);

        horizontalLayout_3->addWidget(labelTitle);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);

        btnLogout = new QPushButton(layoutWidget);
        btnLogout->setObjectName("btnLogout");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(btnLogout->sizePolicy().hasHeightForWidth());
        btnLogout->setSizePolicy(sizePolicy);
        QFont font1;
        font1.setPointSize(12);
        btnLogout->setFont(font1);

        horizontalLayout_3->addWidget(btnLogout);


        verticalLayout->addLayout(horizontalLayout_3);

        tabWidget = new QTabWidget(layoutWidget);
        tabWidget->setObjectName("tabWidget");
        QFont font2;
        font2.setPointSize(14);
        tabWidget->setFont(font2);
        tabWidget->setTabPosition(QTabWidget::TabPosition::North);
        tab_1 = new QWidget();
        tab_1->setObjectName("tab_1");
        layoutWidget1 = new QWidget(tab_1);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(11, 11, 751, 401));
        verticalLayout_2 = new QVBoxLayout(layoutWidget1);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        listBookings = new QListWidget(layoutWidget1);
        listBookings->setObjectName("listBookings");

        verticalLayout_2->addWidget(listBookings);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        btnAdminCancel = new QPushButton(layoutWidget1);
        btnAdminCancel->setObjectName("btnAdminCancel");
        sizePolicy.setHeightForWidth(btnAdminCancel->sizePolicy().hasHeightForWidth());
        btnAdminCancel->setSizePolicy(sizePolicy);
        btnAdminCancel->setFont(font);

        horizontalLayout->addWidget(btnAdminCancel);


        verticalLayout_2->addLayout(horizontalLayout);

        tabWidget->addTab(tab_1, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName("tab_2");
        layoutWidget2 = new QWidget(tab_2);
        layoutWidget2->setObjectName("layoutWidget2");
        layoutWidget2->setGeometry(QRect(20, 20, 741, 401));
        horizontalLayout_2 = new QHBoxLayout(layoutWidget2);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        listUsers = new QListWidget(layoutWidget2);
        listUsers->setObjectName("listUsers");

        verticalLayout_3->addWidget(listUsers);

        labelUserDetail = new QLabel(layoutWidget2);
        labelUserDetail->setObjectName("labelUserDetail");
        labelUserDetail->setFont(font1);

        verticalLayout_3->addWidget(labelUserDetail);


        horizontalLayout_2->addLayout(verticalLayout_3);

        tabWidget->addTab(tab_2, QString());
        tab_3 = new QWidget();
        tab_3->setObjectName("tab_3");
        layoutWidget3 = new QWidget(tab_3);
        layoutWidget3->setObjectName("layoutWidget3");
        layoutWidget3->setGeometry(QRect(30, 20, 711, 401));
        gridLayout_3 = new QGridLayout(layoutWidget3);
        gridLayout_3->setObjectName("gridLayout_3");
        gridLayout_3->setContentsMargins(0, 0, 0, 0);
        listVenues = new QListWidget(layoutWidget3);
        listVenues->setObjectName("listVenues");

        gridLayout_3->addWidget(listVenues, 0, 0, 1, 1);

        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName("gridLayout_2");
        label_4 = new QLabel(layoutWidget3);
        label_4->setObjectName("label_4");
        label_4->setFont(font1);

        gridLayout_2->addWidget(label_4, 3, 0, 1, 1);

        label_3 = new QLabel(layoutWidget3);
        label_3->setObjectName("label_3");
        label_3->setFont(font1);

        gridLayout_2->addWidget(label_3, 2, 0, 1, 1);

        timeSlotEnd = new QTimeEdit(layoutWidget3);
        timeSlotEnd->setObjectName("timeSlotEnd");

        gridLayout_2->addWidget(timeSlotEnd, 3, 1, 1, 1);

        timeSlotStart = new QTimeEdit(layoutWidget3);
        timeSlotStart->setObjectName("timeSlotStart");

        gridLayout_2->addWidget(timeSlotStart, 2, 1, 1, 1);

        btnSaveTimeSlot = new QPushButton(layoutWidget3);
        btnSaveTimeSlot->setObjectName("btnSaveTimeSlot");
        btnSaveTimeSlot->setFont(font1);

        gridLayout_2->addWidget(btnSaveTimeSlot, 4, 0, 1, 2);


        gridLayout_3->addLayout(gridLayout_2, 0, 2, 1, 1);

        tabWidget->addTab(tab_3, QString());
        tab_5 = new QWidget();
        tab_5->setObjectName("tab_5");
        verticalLayout_4 = new QVBoxLayout(tab_5);
        verticalLayout_4->setObjectName("verticalLayout_4");
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        labelCurrentAnnouncement = new QLabel(tab_5);
        labelCurrentAnnouncement->setObjectName("labelCurrentAnnouncement");
        labelCurrentAnnouncement->setFont(font1);

        horizontalLayout_4->addWidget(labelCurrentAnnouncement);

        btnPublish = new QPushButton(tab_5);
        btnPublish->setObjectName("btnPublish");
        btnPublish->setFont(font1);

        horizontalLayout_4->addWidget(btnPublish);


        verticalLayout_4->addLayout(horizontalLayout_4);

        textAnnouncement = new QTextEdit(tab_5);
        textAnnouncement->setObjectName("textAnnouncement");

        verticalLayout_4->addWidget(textAnnouncement);

        tabWidget->addTab(tab_5, QString());
        tab_4 = new QWidget();
        tab_4->setObjectName("tab_4");
        layoutWidget4 = new QWidget(tab_4);
        layoutWidget4->setObjectName("layoutWidget4");
        layoutWidget4->setGeometry(QRect(23, 23, 731, 391));
        gridLayout = new QGridLayout(layoutWidget4);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(0, 0, 0, 0);
        listIncomeDetail = new QListWidget(layoutWidget4);
        listIncomeDetail->setObjectName("listIncomeDetail");

        gridLayout->addWidget(listIncomeDetail, 1, 0, 2, 1);

        gridLayout_4 = new QGridLayout();
        gridLayout_4->setObjectName("gridLayout_4");
        labelTodayIncome = new QLabel(layoutWidget4);
        labelTodayIncome->setObjectName("labelTodayIncome");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(labelTodayIncome->sizePolicy().hasHeightForWidth());
        labelTodayIncome->setSizePolicy(sizePolicy1);
        labelTodayIncome->setFont(font1);

        gridLayout_4->addWidget(labelTodayIncome, 0, 0, 1, 1);

        labelTomorrowIncome = new QLabel(layoutWidget4);
        labelTomorrowIncome->setObjectName("labelTomorrowIncome");
        sizePolicy1.setHeightForWidth(labelTomorrowIncome->sizePolicy().hasHeightForWidth());
        labelTomorrowIncome->setSizePolicy(sizePolicy1);
        labelTomorrowIncome->setFont(font1);

        gridLayout_4->addWidget(labelTomorrowIncome, 0, 1, 1, 1);

        labelTodayCancelled = new QLabel(layoutWidget4);
        labelTodayCancelled->setObjectName("labelTodayCancelled");
        sizePolicy1.setHeightForWidth(labelTodayCancelled->sizePolicy().hasHeightForWidth());
        labelTodayCancelled->setSizePolicy(sizePolicy1);
        labelTodayCancelled->setFont(font1);

        gridLayout_4->addWidget(labelTodayCancelled, 1, 0, 1, 1);

        labelTomorrowCancelled = new QLabel(layoutWidget4);
        labelTomorrowCancelled->setObjectName("labelTomorrowCancelled");
        sizePolicy1.setHeightForWidth(labelTomorrowCancelled->sizePolicy().hasHeightForWidth());
        labelTomorrowCancelled->setSizePolicy(sizePolicy1);
        labelTomorrowCancelled->setFont(font1);

        gridLayout_4->addWidget(labelTomorrowCancelled, 1, 1, 1, 1);


        gridLayout->addLayout(gridLayout_4, 0, 0, 1, 1);

        tabWidget->addTab(tab_4, QString());

        verticalLayout->addWidget(tabWidget);

        AdminWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(AdminWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 21));
        AdminWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(AdminWindow);
        statusbar->setObjectName("statusbar");
        AdminWindow->setStatusBar(statusbar);

        retranslateUi(AdminWindow);

        tabWidget->setCurrentIndex(4);


        QMetaObject::connectSlotsByName(AdminWindow);
    } // setupUi

    void retranslateUi(QMainWindow *AdminWindow)
    {
        AdminWindow->setWindowTitle(QCoreApplication::translate("AdminWindow", "MainWindow", nullptr));
        labelTitle->setText(QCoreApplication::translate("AdminWindow", "\344\275\223\350\202\262\351\246\206\347\256\241\347\220\206\347\263\273\347\273\237", nullptr));
        btnLogout->setText(QCoreApplication::translate("AdminWindow", "\351\200\200\345\207\272\347\231\273\345\275\225", nullptr));
#if QT_CONFIG(tooltip)
        tabWidget->setToolTip(QCoreApplication::translate("AdminWindow", "<html><head/><body><p><br/></p><p><br/></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        btnAdminCancel->setText(QCoreApplication::translate("AdminWindow", "\345\217\226\346\266\210\351\242\204\347\272\246", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_1), QCoreApplication::translate("AdminWindow", "\351\242\204\347\272\246\347\256\241\347\220\206", nullptr));
        labelUserDetail->setText(QCoreApplication::translate("AdminWindow", "\350\257\246\346\203\205\346\240\207\347\255\276", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("AdminWindow", "\347\224\250\346\210\267\350\257\246\346\203\205", nullptr));
        label_4->setText(QCoreApplication::translate("AdminWindow", "\347\273\223\346\235\237\346\227\266\351\227\264\357\274\232", nullptr));
        label_3->setText(QCoreApplication::translate("AdminWindow", "\345\274\200\345\247\213\346\227\266\351\227\264\357\274\232", nullptr));
        btnSaveTimeSlot->setText(QCoreApplication::translate("AdminWindow", "\344\277\235    \345\255\230", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_3), QCoreApplication::translate("AdminWindow", "\345\234\272\351\246\206\347\256\241\347\220\206", nullptr));
        labelCurrentAnnouncement->setText(QCoreApplication::translate("AdminWindow", "\345\275\223\345\211\215\345\205\254\345\221\212\357\274\232", nullptr));
        btnPublish->setText(QCoreApplication::translate("AdminWindow", "\345\217\221         \345\270\203", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_5), QCoreApplication::translate("AdminWindow", "\345\205\254\345\221\212\350\256\276\347\275\256", nullptr));
        labelTodayIncome->setText(QCoreApplication::translate("AdminWindow", "\344\273\212\346\227\245\346\224\266\345\205\245\357\274\232", nullptr));
        labelTomorrowIncome->setText(QCoreApplication::translate("AdminWindow", "\346\230\216\346\227\245\346\224\266\345\205\245\357\274\232", nullptr));
        labelTodayCancelled->setText(QCoreApplication::translate("AdminWindow", "\344\273\212\346\227\245\345\217\226\346\266\210\351\200\200\346\254\276\357\274\232", nullptr));
        labelTomorrowCancelled->setText(QCoreApplication::translate("AdminWindow", "\346\230\216\346\227\245\345\217\226\346\266\210\351\200\200\346\254\276\357\274\232", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_4), QCoreApplication::translate("AdminWindow", "\346\224\266\345\205\245\347\273\237\350\256\241", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AdminWindow: public Ui_AdminWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADMINWINDOW_H
