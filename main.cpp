#include "clock.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    CLock w;
    w.show();
    return a.exec();
}
