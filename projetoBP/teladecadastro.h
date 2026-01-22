#ifndef TELADECADASTRO_H
#define TELADECADASTRO_H

#include <QDialog>

namespace Ui {
class teladecadastro;
}

class teladecadastro : public QDialog
{
    Q_OBJECT

public:
    explicit teladecadastro(QWidget *parent = nullptr);
    ~teladecadastro();

private:
    Ui::teladecadastro *ui;
};

#endif // TELADECADASTRO_H
