#ifndef CLOCK_H
#define CLOCK_H

#include <QMainWindow>

class CLock : public QMainWindow
{
    Q_OBJECT

public:
    CLock(QWidget *parent = nullptr);
    ~CLock();
};
#endif // CLOCK_H
