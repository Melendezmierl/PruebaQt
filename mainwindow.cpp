#include "mainwindow.h"
#include "./ui_mainwindow.h"

#include <QLabel>
#include <QPushButton>
#include <QLineEdit>
#include <QComboBox>
#include <QCheckBox>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    setWindowTitle("Registro");
    resize(1000,600);
    setMinimumSize(600,400);

    QLabel *titulo = new QLabel("Registro",this);
    titulo ->setGeometry(100,20,200,30);

    QLabel *lblNombre = new QLabel("Nombre: ",this);
    lblNombre->setGeometry(40,80, 100, 25);

    QLineEdit *txtNombre = new QLineEdit(this);
    txtNombre ->setGeometry(140, 80, 200, 30);
    txtNombre ->setPlaceholderText("Nombre completo");

    QLabel *lblCorreo = new QLabel("Correo: ", this);
    lblCorreo->setGeometry(40, 125, 200, 25);

    QLineEdit *txtCorreo = new QLineEdit(this);
    txtCorreo->setGeometry(140, 125, 200, 25);
    txtCorreo->setPlaceholderText("ejemplo@correo.com");

    QLabel *lblPais = new QLabel("País: ", this);
    lblPais->setGeometry(40, 170, 100, 25);

    QComboBox *lista = new QComboBox(this);
    lista->setGeometry(140, 170, 200, 25);
    lista->addItem("México");
    lista->addItem("Argentina");
    lista->addItem("Colombia");
    lista->addItem("España");

    QCheckBox *casilla = new QCheckBox("Acepto los términos y condiciones", this);
    casilla->setGeometry(140, 220, 200, 25);

    QPushButton *boton = new QPushButton("Registrar", this);
    boton ->setGeometry(140,280,120,35);
    boton->setStyleSheet(
        "background-color: dodgerblue;"
        "color: white;"
        "border-radius: 5px;");

    connect(boton, &QPushButton::clicked, this, [=](){
        QString nombre = txtNombre->text();
        QString correo = txtCorreo->text();
        QString pais = lista->currentText();


        if(nombre.isEmpty() || correo.isEmpty()){
            QMessageBox::warning(this, "Error", "Completa todos los campos");
            return;
        }
        if(!casilla->isChecked()){
            QMessageBox::warning(this, "Error", "Debes aceptar los términos y condiciones");
            return;
        }
        QMessageBox::information(this,
                                 "Registro",
                                 "Nombre: "+nombre+
                                 "\nCorreo: "+correo+
                                 "\nPais: "+pais);
    });


}

MainWindow::~MainWindow()
{

    delete ui;
}
