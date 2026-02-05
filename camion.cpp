#include "camion.h"
#include "ui_camion.h"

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
