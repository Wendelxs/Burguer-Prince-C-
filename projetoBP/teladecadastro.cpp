#include "teladecadastro.h"
#include "ui_teladecadastro.h"

teladecadastro::teladecadastro(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::teladecadastro)
{
    ui->setupUi(this);
    teladecadastro:setWindowTitle("Tela De Cadastro");
}

teladecadastro::~teladecadastro()
{
    delete ui;
}
