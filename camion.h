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

private:
    Ui::MainWindow *ui;
};

#endif
