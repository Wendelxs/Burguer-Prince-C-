/********************************************************************************
** Form generated from reading UI file 'logintela.ui'
**
** Created by: Qt User Interface Compiler version 6.3.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGINTELA_H
#define UI_LOGINTELA_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Logintela
{
public:
    QWidget *gridLayoutWidget;
    QGridLayout *gridLayout_3;
    QVBoxLayout *verticalLayout_2;
    QLabel *label;
    QLabel *label_3;
    QLineEdit *txtuserlogin;
    QLabel *label_2;
    QLineEdit *senhalogin;
    QHBoxLayout *horizontalLayout;
    QPushButton *btlogin;
    QPushButton *btcadastrar;

    void setupUi(QDialog *Logintela)
    {
        if (Logintela->objectName().isEmpty())
            Logintela->setObjectName(QString::fromUtf8("Logintela"));
        Logintela->resize(235, 323);
        Logintela->setStyleSheet(QString::fromUtf8("background-color:rgb(255, 255, 255)"));
        gridLayoutWidget = new QWidget(Logintela);
        gridLayoutWidget->setObjectName(QString::fromUtf8("gridLayoutWidget"));
        gridLayoutWidget->setGeometry(QRect(20, 10, 181, 301));
        gridLayout_3 = new QGridLayout(gridLayoutWidget);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        gridLayout_3->setContentsMargins(0, 0, 0, 0);
        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        label = new QLabel(gridLayoutWidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setPixmap(QPixmap(QString::fromUtf8("../build-projetoBP-Desktop_Qt_6_3_2_MinGW_64_bit-Release/release/Projetofotos/logineraser.png")));
        label->setScaledContents(true);

        verticalLayout_2->addWidget(label);

        label_3 = new QLabel(gridLayoutWidget);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        verticalLayout_2->addWidget(label_3);

        txtuserlogin = new QLineEdit(gridLayoutWidget);
        txtuserlogin->setObjectName(QString::fromUtf8("txtuserlogin"));

        verticalLayout_2->addWidget(txtuserlogin);

        label_2 = new QLabel(gridLayoutWidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        verticalLayout_2->addWidget(label_2);

        senhalogin = new QLineEdit(gridLayoutWidget);
        senhalogin->setObjectName(QString::fromUtf8("senhalogin"));
        senhalogin->setEchoMode(QLineEdit::Password);

        verticalLayout_2->addWidget(senhalogin);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        btlogin = new QPushButton(gridLayoutWidget);
        btlogin->setObjectName(QString::fromUtf8("btlogin"));

        horizontalLayout->addWidget(btlogin);

        btcadastrar = new QPushButton(gridLayoutWidget);
        btcadastrar->setObjectName(QString::fromUtf8("btcadastrar"));

        horizontalLayout->addWidget(btcadastrar);


        verticalLayout_2->addLayout(horizontalLayout);


        gridLayout_3->addLayout(verticalLayout_2, 0, 0, 1, 1);


        retranslateUi(Logintela);

        QMetaObject::connectSlotsByName(Logintela);
    } // setupUi

    void retranslateUi(QDialog *Logintela)
    {
        Logintela->setWindowTitle(QCoreApplication::translate("Logintela", "Dialog", nullptr));
        label->setText(QString());
        label_3->setText(QCoreApplication::translate("Logintela", "Usu\303\241rio", nullptr));
        label_2->setText(QCoreApplication::translate("Logintela", "Senha", nullptr));
        btlogin->setText(QCoreApplication::translate("Logintela", "Login", nullptr));
        btcadastrar->setText(QCoreApplication::translate("Logintela", "Cadastrar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Logintela: public Ui_Logintela {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGINTELA_H
