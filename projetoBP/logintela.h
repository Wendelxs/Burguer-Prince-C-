#ifndef LOGINTELA_H
#define LOGINTELA_H


#include <QDialog>
#include "teladecadastro.h"

namespace Ui {
class Logintela;
}

class Logintela : public QDialog
{
    Q_OBJECT

public:
    explicit Logintela(QWidget *parent = nullptr);
    ~Logintela();

private slots:
    void on_btcadastrar_clicked();

    void on_btlogin_clicked();

private:
    Ui::Logintela *ui;
    teladecadastro *form3;
};

#endif // LOGINTELA_H
