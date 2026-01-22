#include "cadastro.h"
#include "ui_cadastro.h"

cadastro::cadastro(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::cadastro)
{
    ui->setupUi(this);
    cadastro:setWindowTitle("Cadastramento");
}



cadastro::~cadastro()
{
    delete ui;
}

