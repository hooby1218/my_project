/********************************************************************************
** Form generated from reading UI file 'RegisterDialog.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REGISTERDIALOG_H
#define UI_REGISTERDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_RegisterDialog
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *labelTitle;
    QGridLayout *gridLayout;
    QRadioButton *radioStaff;
    QLabel *label_4;
    QRadioButton *radioStudent;
    QRadioButton *radioOutside;
    QGridLayout *gridLayout_2;
    QLineEdit *lineEditUsername;
    QLabel *labelCollege;
    QLineEdit *lineEditPassword;
    QLabel *labelStudentId;
    QLabel *label;
    QLabel *label_2;
    QLineEdit *lineEditIdcard;
    QLineEdit *lineEditStudentId;
    QLineEdit *lineEditCollege;
    QLineEdit *lineEditPhone;
    QLabel *label_3;
    QLabel *label_6;
    QLabel *label_5;
    QLineEdit *lineEditName;
    QHBoxLayout *horizontalLayout;
    QPushButton *btnRegister;
    QPushButton *btnCancel;

    void setupUi(QDialog *RegisterDialog)
    {
        if (RegisterDialog->objectName().isEmpty())
            RegisterDialog->setObjectName("RegisterDialog");
        RegisterDialog->resize(515, 511);
        verticalLayout = new QVBoxLayout(RegisterDialog);
        verticalLayout->setObjectName("verticalLayout");
        labelTitle = new QLabel(RegisterDialog);
        labelTitle->setObjectName("labelTitle");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(labelTitle->sizePolicy().hasHeightForWidth());
        labelTitle->setSizePolicy(sizePolicy);
        QFont font;
        font.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\346\226\260\351\255\217")});
        font.setPointSize(36);
        labelTitle->setFont(font);
        labelTitle->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(labelTitle);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        gridLayout->setContentsMargins(25, 0, 20, -1);
        radioStaff = new QRadioButton(RegisterDialog);
        radioStaff->setObjectName("radioStaff");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(radioStaff->sizePolicy().hasHeightForWidth());
        radioStaff->setSizePolicy(sizePolicy1);
        QFont font1;
        font1.setPointSize(12);
        radioStaff->setFont(font1);

        gridLayout->addWidget(radioStaff, 0, 3, 1, 1);

        label_4 = new QLabel(RegisterDialog);
        label_4->setObjectName("label_4");
        sizePolicy.setHeightForWidth(label_4->sizePolicy().hasHeightForWidth());
        label_4->setSizePolicy(sizePolicy);
        QFont font2;
        font2.setPointSize(10);
        label_4->setFont(font2);

        gridLayout->addWidget(label_4, 0, 0, 1, 1);

        radioStudent = new QRadioButton(RegisterDialog);
        radioStudent->setObjectName("radioStudent");
        radioStudent->setFont(font1);

        gridLayout->addWidget(radioStudent, 0, 1, 1, 1);

        radioOutside = new QRadioButton(RegisterDialog);
        radioOutside->setObjectName("radioOutside");
        radioOutside->setFont(font1);

        gridLayout->addWidget(radioOutside, 0, 4, 1, 1);


        verticalLayout->addLayout(gridLayout);

        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout_2->setContentsMargins(20, -1, 20, -1);
        lineEditUsername = new QLineEdit(RegisterDialog);
        lineEditUsername->setObjectName("lineEditUsername");

        gridLayout_2->addWidget(lineEditUsername, 0, 1, 1, 4);

        labelCollege = new QLabel(RegisterDialog);
        labelCollege->setObjectName("labelCollege");

        gridLayout_2->addWidget(labelCollege, 5, 0, 1, 1);

        lineEditPassword = new QLineEdit(RegisterDialog);
        lineEditPassword->setObjectName("lineEditPassword");

        gridLayout_2->addWidget(lineEditPassword, 1, 1, 1, 4);

        labelStudentId = new QLabel(RegisterDialog);
        labelStudentId->setObjectName("labelStudentId");

        gridLayout_2->addWidget(labelStudentId, 4, 0, 1, 1);

        label = new QLabel(RegisterDialog);
        label->setObjectName("label");

        gridLayout_2->addWidget(label, 0, 0, 1, 1);

        label_2 = new QLabel(RegisterDialog);
        label_2->setObjectName("label_2");

        gridLayout_2->addWidget(label_2, 1, 0, 1, 1);

        lineEditIdcard = new QLineEdit(RegisterDialog);
        lineEditIdcard->setObjectName("lineEditIdcard");

        gridLayout_2->addWidget(lineEditIdcard, 3, 1, 1, 4);

        lineEditStudentId = new QLineEdit(RegisterDialog);
        lineEditStudentId->setObjectName("lineEditStudentId");

        gridLayout_2->addWidget(lineEditStudentId, 4, 1, 1, 4);

        lineEditCollege = new QLineEdit(RegisterDialog);
        lineEditCollege->setObjectName("lineEditCollege");

        gridLayout_2->addWidget(lineEditCollege, 5, 1, 1, 4);

        lineEditPhone = new QLineEdit(RegisterDialog);
        lineEditPhone->setObjectName("lineEditPhone");

        gridLayout_2->addWidget(lineEditPhone, 7, 1, 1, 4);

        label_3 = new QLabel(RegisterDialog);
        label_3->setObjectName("label_3");

        gridLayout_2->addWidget(label_3, 3, 0, 1, 1);

        label_6 = new QLabel(RegisterDialog);
        label_6->setObjectName("label_6");

        gridLayout_2->addWidget(label_6, 7, 0, 1, 1);

        label_5 = new QLabel(RegisterDialog);
        label_5->setObjectName("label_5");

        gridLayout_2->addWidget(label_5, 2, 0, 1, 1);

        lineEditName = new QLineEdit(RegisterDialog);
        lineEditName->setObjectName("lineEditName");

        gridLayout_2->addWidget(lineEditName, 2, 1, 1, 4);


        verticalLayout->addLayout(gridLayout_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        btnRegister = new QPushButton(RegisterDialog);
        btnRegister->setObjectName("btnRegister");
        QSizePolicy sizePolicy2(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(btnRegister->sizePolicy().hasHeightForWidth());
        btnRegister->setSizePolicy(sizePolicy2);
        btnRegister->setFont(font1);

        horizontalLayout->addWidget(btnRegister);

        btnCancel = new QPushButton(RegisterDialog);
        btnCancel->setObjectName("btnCancel");
        sizePolicy2.setHeightForWidth(btnCancel->sizePolicy().hasHeightForWidth());
        btnCancel->setSizePolicy(sizePolicy2);
        btnCancel->setFont(font1);

        horizontalLayout->addWidget(btnCancel);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(RegisterDialog);

        QMetaObject::connectSlotsByName(RegisterDialog);
    } // setupUi

    void retranslateUi(QDialog *RegisterDialog)
    {
        RegisterDialog->setWindowTitle(QCoreApplication::translate("RegisterDialog", "Dialog", nullptr));
        labelTitle->setText(QCoreApplication::translate("RegisterDialog", "\347\224\250\346\210\267\346\263\250\345\206\214", nullptr));
        radioStaff->setText(QCoreApplication::translate("RegisterDialog", "\346\225\231\350\201\214\345\267\245", nullptr));
        label_4->setText(QCoreApplication::translate("RegisterDialog", "\350\247\222    \350\211\262:", nullptr));
        radioStudent->setText(QCoreApplication::translate("RegisterDialog", "\345\255\246\347\224\237", nullptr));
        radioOutside->setText(QCoreApplication::translate("RegisterDialog", "\345\244\226\346\235\245\344\272\272\345\221\230", nullptr));
        labelCollege->setText(QCoreApplication::translate("RegisterDialog", "\345\255\246      \351\231\242\357\274\232", nullptr));
        labelStudentId->setText(QCoreApplication::translate("RegisterDialog", "\345\255\246      \345\217\267\357\274\232", nullptr));
        label->setText(QCoreApplication::translate("RegisterDialog", "\347\224\250 \346\210\267 \345\220\215\357\274\232", nullptr));
        label_2->setText(QCoreApplication::translate("RegisterDialog", "\345\257\206      \347\240\201\357\274\232", nullptr));
        label_3->setText(QCoreApplication::translate("RegisterDialog", "\350\272\253 \344\273\275 \350\257\201\357\274\232", nullptr));
        label_6->setText(QCoreApplication::translate("RegisterDialog", "\350\201\224\347\263\273\346\226\271\345\274\217\357\274\232", nullptr));
        label_5->setText(QCoreApplication::translate("RegisterDialog", "\345\247\223      \345\220\215\357\274\232", nullptr));
        btnRegister->setText(QCoreApplication::translate("RegisterDialog", "\346\263\250\345\206\214", nullptr));
        btnCancel->setText(QCoreApplication::translate("RegisterDialog", "\345\217\226\346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RegisterDialog: public Ui_RegisterDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REGISTERDIALOG_H
