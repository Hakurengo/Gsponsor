#include "gsponsor.h"
#include "ui_gsponsor.h"

Gsponsor::Gsponsor(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Gsponsor)
{
    ui->setupUi(this);
}

Gsponsor::~Gsponsor()
{
    delete ui;
}
