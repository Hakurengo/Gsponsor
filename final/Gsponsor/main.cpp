#include "gsponsor.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    Gsponsor w;
    w.show();
    return a.exec();
}
