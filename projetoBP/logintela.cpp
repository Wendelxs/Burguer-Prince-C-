#include "logintela.h"
#include "ui_logintela.h"
#include "QMessageBox"

Logintela::Logintela(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Logintela)
{
    ui->setupUi(this);
    Logintela:setWindowTitle("Login");
}

Logintela::~Logintela()
{
    delete ui;
}

void Logintela::on_btcadastrar_clicked()
{
    form3 = new teladecadastro (this);
    form3->show();

}


void Logintela::on_btlogin_clicked()
{


    QString nomeuser = ui->txtuserlogin->text();
    QString senhauser = ui->senhalogin->text();
    QMessageBox mensagen;

    if (nomeuser == nomeuser && senhauser == senhauser )
    {
        mensagen.about(this,"Login", "Login Efetuado Com Sucesso");
    }

}

