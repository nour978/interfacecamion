#include "camion.h"
#include "ui_camion.h"
#include <QMessageBox>

camion::camion(QWidget *parent)
    : QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

camion::~camion()
{
    delete ui;
}

void camion::on_modifierc_clicked()
{
    QMessageBox::information(this,"Modifier","Bouton modifier cliqué");
}


void camion::on_supprimerc_clicked()
{
    QMessageBox::information(this,"Test","Bouton supprimer cliqué");
}



void camion::on_pdfc_clicked()
{
    QMessageBox::information(this,"PDF","Bouton PDF cliqué");
}



void camion::on_statistiquesc_clicked()
{
    QMessageBox::information(this,"Statistiques","Bouton Statistiques cliqué");
}



void camion::on_mapc_clicked()
{
    QMessageBox::information(this,"Map","Bouton Map cliqué");
}


void camion::on_tric_clicked()
{
    QMessageBox::information(this,"Tri","Bouton Tri cliqué");
}



void camion::on_enregistrerc_clicked()
{
    QMessageBox::information(this,"Enregistrer","Bouton Enregistrer cliqué");
}



void camion::on_annulerc_clicked()
{
    QMessageBox::information(this,"Annuler","Bouton Annuler cliqué");
}

