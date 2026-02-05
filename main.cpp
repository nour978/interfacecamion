#include "camion.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    camion w;
    w.show();
    return a.exec();
}
