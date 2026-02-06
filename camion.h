#ifndef CAMION_H
#define CAMION_H

#include <QMainWindow>

namespace Ui {
class MainWindow;
}

class camion : public QMainWindow
{
    Q_OBJECT

public:
    explicit camion(QWidget *parent = nullptr);
    ~camion();

private slots:
    void on_modifierc_clicked();

    void on_supprimerc_clicked();

    void on_pdfc_clicked();

    void on_statistiquesc_clicked();

    void on_mapc_clicked();

    void on_tric_clicked();

    void on_enregistrerc_clicked();

    void on_annulerc_clicked();

private:
    Ui::MainWindow *ui;
};

#endif
