/********************************************************************************
** Form generated from reading UI file 'cadastro.ui'
**
** Created by: Qt User Interface Compiler version 6.3.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CADASTRO_H
#define UI_CADASTRO_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_cadastro
{
public:
    QLabel *label;
    QPushButton *cadastrarH;
    QLabel *usercad;
    QLineEdit *senhacad_2;
    QLineEdit *textcad;
    QLabel *senhacad;

    void setupUi(QDialog *cadastro)
    {
        if (cadastro->objectName().isEmpty())
            cadastro->setObjectName(QString::fromUtf8("cadastro"));
        cadastro->resize(390, 401);
        cadastro->setStyleSheet(QString::fromUtf8("background-color:rgb(255, 255, 255)"));
        label = new QLabel(cadastro);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(50, 30, 291, 301));
        label->setPixmap(QPixmap(QString::fromUtf8("../build-projetoBP-Desktop_Qt_6_3_2_MinGW_64_bit-Release/release/Projetofotos/mascote.png")));
        label->setScaledContents(true);
        cadastrarH = new QPushButton(cadastro);
        cadastrarH->setObjectName(QString::fromUtf8("cadastrarH"));
        cadastrarH->setGeometry(QRect(160, 330, 75, 24));
        usercad = new QLabel(cadastro);
        usercad->setObjectName(QString::fromUtf8("usercad"));
        usercad->setGeometry(QRect(70, 140, 41, 31));
        usercad->setStyleSheet(QString::fromUtf8("background-color:rgb(252, 176, 223)"));
        senhacad_2 = new QLineEdit(cadastro);
        senhacad_2->setObjectName(QString::fromUtf8("senhacad_2"));
        senhacad_2->setGeometry(QRect(120, 190, 159, 22));
        textcad = new QLineEdit(cadastro);
        textcad->setObjectName(QString::fromUtf8("textcad"));
        textcad->setGeometry(QRect(120, 140, 159, 22));
        senhacad = new QLabel(cadastro);
        senhacad->setObjectName(QString::fromUtf8("senhacad"));
        senhacad->setGeometry(QRect(70, 190, 49, 16));
        senhacad->setStyleSheet(QString::fromUtf8("background-color:rgb(252, 176, 223)"));

        retranslateUi(cadastro);

        QMetaObject::connectSlotsByName(cadastro);
    } // setupUi

    void retranslateUi(QDialog *cadastro)
    {
        cadastro->setWindowTitle(QCoreApplication::translate("cadastro", "Dialog", nullptr));
        label->setText(QString());
        cadastrarH->setText(QCoreApplication::translate("cadastro", "Cadastrar", nullptr));
        usercad->setText(QCoreApplication::translate("cadastro", "Nome", nullptr));
        senhacad->setText(QCoreApplication::translate("cadastro", "Senha", nullptr));
    } // retranslateUi

};

namespace Ui {
    class cadastro: public Ui_cadastro {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CADASTRO_H
