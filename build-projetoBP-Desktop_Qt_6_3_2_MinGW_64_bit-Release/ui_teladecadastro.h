/********************************************************************************
** Form generated from reading UI file 'teladecadastro.ui'
**
** Created by: Qt User Interface Compiler version 6.3.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TELADECADASTRO_H
#define UI_TELADECADASTRO_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_teladecadastro
{
public:
    QLabel *label;
    QLineEdit *lineEdit_2;
    QPushButton *pushButton;
    QWidget *widget;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_2;
    QLabel *label_3;
    QLineEdit *lineEdit;

    void setupUi(QDialog *teladecadastro)
    {
        if (teladecadastro->objectName().isEmpty())
            teladecadastro->setObjectName(QString::fromUtf8("teladecadastro"));
        teladecadastro->resize(314, 369);
        teladecadastro->setStyleSheet(QString::fromUtf8("background-color:rgb(255, 255, 255)"));
        label = new QLabel(teladecadastro);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(0, 0, 321, 381));
        label->setPixmap(QPixmap(QString::fromUtf8("../build-projetoBP-Desktop_Qt_6_3_2_MinGW_64_bit-Release/release/Projetofotos/mascote.png")));
        label->setScaledContents(true);
        lineEdit_2 = new QLineEdit(teladecadastro);
        lineEdit_2->setObjectName(QString::fromUtf8("lineEdit_2"));
        lineEdit_2->setGeometry(QRect(80, 220, 181, 22));
        lineEdit_2->setStyleSheet(QString::fromUtf8("background-color:rgb(252, 176, 223)"));
        pushButton = new QPushButton(teladecadastro);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(120, 280, 75, 24));
        widget = new QWidget(teladecadastro);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setGeometry(QRect(30, 190, 42, 52));
        verticalLayout_2 = new QVBoxLayout(widget);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        label_2 = new QLabel(widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setStyleSheet(QString::fromUtf8("background-color:rgb(252, 176, 223)"));

        verticalLayout_2->addWidget(label_2);

        label_3 = new QLabel(widget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setStyleSheet(QString::fromUtf8("background-color:rgb(252, 176, 223)"));

        verticalLayout_2->addWidget(label_3);

        lineEdit = new QLineEdit(teladecadastro);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setGeometry(QRect(80, 190, 181, 22));
        lineEdit->setStyleSheet(QString::fromUtf8("background-color:rgb(252, 176, 223)"));

        retranslateUi(teladecadastro);

        QMetaObject::connectSlotsByName(teladecadastro);
    } // setupUi

    void retranslateUi(QDialog *teladecadastro)
    {
        teladecadastro->setWindowTitle(QCoreApplication::translate("teladecadastro", "Dialog", nullptr));
        label->setText(QString());
        pushButton->setText(QCoreApplication::translate("teladecadastro", "Cadastrar", nullptr));
        label_2->setText(QCoreApplication::translate("teladecadastro", "Usu\303\241rio", nullptr));
        label_3->setText(QCoreApplication::translate("teladecadastro", "Senha", nullptr));
    } // retranslateUi

};

namespace Ui {
    class teladecadastro: public Ui_teladecadastro {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TELADECADASTRO_H
