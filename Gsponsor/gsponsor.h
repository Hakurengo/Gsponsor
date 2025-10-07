#ifndef GSPONSOR_H
#define GSPONSOR_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class Gsponsor;
}
QT_END_NAMESPACE

class Gsponsor : public QMainWindow
{
    Q_OBJECT

public:
    Gsponsor(QWidget *parent = nullptr);
    ~Gsponsor();

private:
    Ui::Gsponsor *ui;
};
#endif // GSPONSOR_H
