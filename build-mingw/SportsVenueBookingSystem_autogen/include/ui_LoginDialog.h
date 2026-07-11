/********************************************************************************
** Form generated from reading UI file 'LoginDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGINDIALOG_H
#define UI_LOGINDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_LoginDialog
{
public:
    QVBoxLayout *verticalLayout_3;
    QLabel *labelAnnouncement;
    QLabel *labelTitle;
    QVBoxLayout *verticalLayout;
    QGridLayout *gridLayout_2;
    QLabel *label;
    QLineEdit *lineEditUsername;
    QGridLayout *gridLayout;
    QLabel *label_2;
    QLineEdit *lineEditPassword;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_3;
    QGroupBox *groupBox;
    QRadioButton *radioAdmin;
    QRadioButton *radioStudent;
    QRadioButton *radioStaff;
    QRadioButton *radioOutside;
    QHBoxLayout *horizontalLayout;
    QPushButton *btnRegister;
    QPushButton *btnLogin;

    void setupUi(QDialog *LoginDialog)
    {
        if (LoginDialog->objectName().isEmpty())
            LoginDialog->setObjectName("LoginDialog");
        LoginDialog->resize(519, 397);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(LoginDialog->sizePolicy().hasHeightForWidth());
        LoginDialog->setSizePolicy(sizePolicy);
        verticalLayout_3 = new QVBoxLayout(LoginDialog);
        verticalLayout_3->setObjectName("verticalLayout_3");
        labelAnnouncement = new QLabel(LoginDialog);
        labelAnnouncement->setObjectName("labelAnnouncement");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(labelAnnouncement->sizePolicy().hasHeightForWidth());
        labelAnnouncement->setSizePolicy(sizePolicy1);

        verticalLayout_3->addWidget(labelAnnouncement);

        labelTitle = new QLabel(LoginDialog);
        labelTitle->setObjectName("labelTitle");
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\346\226\260\351\255\217")});
        font.setPointSize(36);
        labelTitle->setFont(font);
        labelTitle->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        labelTitle->setAutoFillBackground(false);
        labelTitle->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_3->addWidget(labelTitle, 0, Qt::AlignmentFlag::AlignVCenter);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName("gridLayout_2");
        label = new QLabel(LoginDialog);
        label->setObjectName("label");
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\345\256\213\344\275\223")});
        font1.setPointSize(14);
        label->setFont(font1);

        gridLayout_2->addWidget(label, 0, 0, 1, 1);

        lineEditUsername = new QLineEdit(LoginDialog);
        lineEditUsername->setObjectName("lineEditUsername");
        QSizePolicy sizePolicy2(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(lineEditUsername->sizePolicy().hasHeightForWidth());
        lineEditUsername->setSizePolicy(sizePolicy2);

        gridLayout_2->addWidget(lineEditUsername, 0, 1, 1, 1);


        verticalLayout->addLayout(gridLayout_2);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        label_2 = new QLabel(LoginDialog);
        label_2->setObjectName("label_2");
        label_2->setFont(font1);

        gridLayout->addWidget(label_2, 0, 0, 1, 1);

        lineEditPassword = new QLineEdit(LoginDialog);
        lineEditPassword->setObjectName("lineEditPassword");

        gridLayout->addWidget(lineEditPassword, 0, 1, 1, 1);


        verticalLayout->addLayout(gridLayout);


        verticalLayout_3->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        label_3 = new QLabel(LoginDialog);
        label_3->setObjectName("label_3");
        QSizePolicy sizePolicy3(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Fixed);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(label_3->sizePolicy().hasHeightForWidth());
        label_3->setSizePolicy(sizePolicy3);
        QFont font2;
        font2.setPointSize(10);
        label_3->setFont(font2);

        verticalLayout_2->addWidget(label_3);

        groupBox = new QGroupBox(LoginDialog);
        groupBox->setObjectName("groupBox");
        sizePolicy.setHeightForWidth(groupBox->sizePolicy().hasHeightForWidth());
        groupBox->setSizePolicy(sizePolicy);
        radioAdmin = new QRadioButton(groupBox);
        radioAdmin->setObjectName("radioAdmin");
        radioAdmin->setGeometry(QRect(60, 50, 81, 21));
        QFont font3;
        font3.setPointSize(12);
        radioAdmin->setFont(font3);
        radioStudent = new QRadioButton(groupBox);
        radioStudent->setObjectName("radioStudent");
        radioStudent->setGeometry(QRect(60, 10, 81, 21));
        radioStudent->setFont(font3);
        radioStaff = new QRadioButton(groupBox);
        radioStaff->setObjectName("radioStaff");
        radioStaff->setGeometry(QRect(260, 10, 111, 21));
        radioStaff->setFont(font3);
        radioOutside = new QRadioButton(groupBox);
        radioOutside->setObjectName("radioOutside");
        radioOutside->setGeometry(QRect(260, 50, 91, 21));
        radioOutside->setFont(font3);

        verticalLayout_2->addWidget(groupBox);


        verticalLayout_3->addLayout(verticalLayout_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        btnRegister = new QPushButton(LoginDialog);
        btnRegister->setObjectName("btnRegister");
        QSizePolicy sizePolicy4(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy4.setHorizontalStretch(40);
        sizePolicy4.setVerticalStretch(0);
        sizePolicy4.setHeightForWidth(btnRegister->sizePolicy().hasHeightForWidth());
        btnRegister->setSizePolicy(sizePolicy4);
        btnRegister->setFont(font3);

        horizontalLayout->addWidget(btnRegister);

        btnLogin = new QPushButton(LoginDialog);
        btnLogin->setObjectName("btnLogin");
        sizePolicy4.setHeightForWidth(btnLogin->sizePolicy().hasHeightForWidth());
        btnLogin->setSizePolicy(sizePolicy4);
        btnLogin->setFont(font3);

        horizontalLayout->addWidget(btnLogin);


        verticalLayout_3->addLayout(horizontalLayout);


        retranslateUi(LoginDialog);

        QMetaObject::connectSlotsByName(LoginDialog);
    } // setupUi

    void retranslateUi(QDialog *LoginDialog)
    {
        LoginDialog->setWindowTitle(QCoreApplication::translate("LoginDialog", "Dialog", nullptr));
        labelAnnouncement->setText(QCoreApplication::translate("LoginDialog", "\346\232\202\346\227\240\345\205\254\345\221\212", nullptr));
        labelTitle->setText(QCoreApplication::translate("LoginDialog", "\344\275\223\350\202\262\351\246\206\351\242\204\347\272\246\347\263\273\347\273\237", nullptr));
        label->setText(QCoreApplication::translate("LoginDialog", "\347\224\250\346\210\267\345\220\215\357\274\232", nullptr));
        lineEditUsername->setText(QString());
        label_2->setText(QCoreApplication::translate("LoginDialog", "\345\257\206   \347\240\201\357\274\232", nullptr));
        lineEditPassword->setText(QString());
        label_3->setText(QCoreApplication::translate("LoginDialog", "\350\247\222  \350\211\262\357\274\232", nullptr));
        groupBox->setTitle(QString());
        radioAdmin->setText(QCoreApplication::translate("LoginDialog", "\347\256\241\347\220\206\345\221\230", nullptr));
        radioStudent->setText(QCoreApplication::translate("LoginDialog", "\345\255\246\347\224\237", nullptr));
        radioStaff->setText(QCoreApplication::translate("LoginDialog", "\346\225\231\350\201\214\345\267\245", nullptr));
        radioOutside->setText(QCoreApplication::translate("LoginDialog", "\345\244\226\346\235\245\344\272\272\345\221\230", nullptr));
        btnRegister->setText(QCoreApplication::translate("LoginDialog", "\346\263\250   \345\206\214", nullptr));
        btnLogin->setText(QCoreApplication::translate("LoginDialog", "\347\231\273   \345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LoginDialog: public Ui_LoginDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGINDIALOG_H
