/********************************************************************************
** Form generated from reading UI file 'InfoDetails.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_INFODETAILS_H
#define UI_INFODETAILS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_InfoDetails
{
public:
    QWidget *widget;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QLabel *lableInfo;
    QGridLayout *gridLayout;
    QPushButton *btnUsernameC;
    QPushButton *btnPhoneC;
    QPushButton *btnPasswordC;
    QPushButton *btnRealnameC;
    QPushButton *btnCollegeC;
    QPushButton *btnStudentidC;
    QPushButton *btnOut;

    void setupUi(QDialog *InfoDetails)
    {
        if (InfoDetails->objectName().isEmpty())
            InfoDetails->setObjectName("InfoDetails");
        InfoDetails->resize(554, 394);
        widget = new QWidget(InfoDetails);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(10, 10, 531, 371));
        verticalLayout = new QVBoxLayout(widget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(widget);
        label->setObjectName("label");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(label->sizePolicy().hasHeightForWidth());
        label->setSizePolicy(sizePolicy);
        QFont font;
        font.setPointSize(12);
        label->setFont(font);

        verticalLayout->addWidget(label);

        lableInfo = new QLabel(widget);
        lableInfo->setObjectName("lableInfo");
        QFont font1;
        font1.setPointSize(24);
        font1.setUnderline(true);
        lableInfo->setFont(font1);
        lableInfo->setAutoFillBackground(true);

        verticalLayout->addWidget(lableInfo);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        btnUsernameC = new QPushButton(widget);
        btnUsernameC->setObjectName("btnUsernameC");
        QFont font2;
        font2.setPointSize(14);
        btnUsernameC->setFont(font2);

        gridLayout->addWidget(btnUsernameC, 0, 0, 1, 1);

        btnPhoneC = new QPushButton(widget);
        btnPhoneC->setObjectName("btnPhoneC");
        btnPhoneC->setFont(font2);

        gridLayout->addWidget(btnPhoneC, 0, 1, 1, 1);

        btnPasswordC = new QPushButton(widget);
        btnPasswordC->setObjectName("btnPasswordC");
        btnPasswordC->setFont(font2);

        gridLayout->addWidget(btnPasswordC, 0, 2, 1, 1);

        btnRealnameC = new QPushButton(widget);
        btnRealnameC->setObjectName("btnRealnameC");
        btnRealnameC->setFont(font2);

        gridLayout->addWidget(btnRealnameC, 1, 0, 1, 1);

        btnCollegeC = new QPushButton(widget);
        btnCollegeC->setObjectName("btnCollegeC");
        btnCollegeC->setFont(font2);

        gridLayout->addWidget(btnCollegeC, 1, 1, 1, 1);

        btnStudentidC = new QPushButton(widget);
        btnStudentidC->setObjectName("btnStudentidC");
        btnStudentidC->setFont(font2);

        gridLayout->addWidget(btnStudentidC, 1, 2, 1, 1);

        btnOut = new QPushButton(widget);
        btnOut->setObjectName("btnOut");
        btnOut->setFont(font);

        gridLayout->addWidget(btnOut, 2, 3, 1, 1);


        verticalLayout->addLayout(gridLayout);


        retranslateUi(InfoDetails);

        QMetaObject::connectSlotsByName(InfoDetails);
    } // setupUi

    void retranslateUi(QDialog *InfoDetails)
    {
        InfoDetails->setWindowTitle(QCoreApplication::translate("InfoDetails", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("InfoDetails", "\344\270\252\344\272\272\344\277\241\346\201\257\350\257\246\346\203\205", nullptr));
        lableInfo->setText(QString());
        btnUsernameC->setText(QCoreApplication::translate("InfoDetails", "\344\277\256\346\224\271\347\224\250\346\210\267\345\220\215", nullptr));
        btnPhoneC->setText(QCoreApplication::translate("InfoDetails", "\344\277\256\346\224\271\350\201\224\347\263\273\346\226\271\345\274\217", nullptr));
        btnPasswordC->setText(QCoreApplication::translate("InfoDetails", "\344\277\256\346\224\271\345\257\206\347\240\201", nullptr));
        btnRealnameC->setText(QCoreApplication::translate("InfoDetails", "\344\277\256\346\224\271\347\234\237\345\256\236\345\247\223\345\220\215", nullptr));
        btnCollegeC->setText(QCoreApplication::translate("InfoDetails", "\344\277\256\346\224\271\345\255\246\351\231\242", nullptr));
        btnStudentidC->setText(QCoreApplication::translate("InfoDetails", "\344\277\256\346\224\271\345\255\246\345\217\267", nullptr));
        btnOut->setText(QCoreApplication::translate("InfoDetails", "\351\200\200 \345\207\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class InfoDetails: public Ui_InfoDetails {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_INFODETAILS_H
