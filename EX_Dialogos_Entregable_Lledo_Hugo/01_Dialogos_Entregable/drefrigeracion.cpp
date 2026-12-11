
#include "drefrigeracion.h"
#include <QDebug>
#include <QPushButton>

DRefrigeracion::DRefrigeracion(QWidget *parent): QDialog(parent){
		setupUi(this);

	potenciaMaxima = 100;
	potenciaActual = 1;
	lePotencia->setText(QString::number(potenciaActual));

	actualizarLabelConsumida(lePotencia->text().toInt());
	
	connect(botonReducir,SIGNAL(clicked()),this,SLOT(slotCambioPotencia()));
	connect(botonIncrementar,SIGNAL(clicked()),this,SLOT(slotCambioPotencia()));
	connect(botonMaxima,SIGNAL(clicked()),this,SLOT(slotCambioPotencia()));
	connect(botonAplicar,SIGNAL(clicked()),this,SLOT(slotCambioPotencia()));
	
}

void DRefrigeracion::setMaxima(int valor){
	potenciaMaxima = valor;
	lDisponible->setText("Disponible: " + QString::number(valor));
	comprobarMaxima();
}

void DRefrigeracion::slotCambioPotencia(){
	QPushButton * botonCulpable;
	QObject * objetoCulpable;

	objetoCulpable = sender();
	botonCulpable = qobject_cast<QPushButton *>(objetoCulpable);

	int valorEnviar;

	if(botonCulpable->text() == QString("Aplicar")){
		int valor = lePotencia->text().toInt();
		actualizarLabelConsumida(valor);
		valorEnviar = valor;
	}
	if(botonCulpable->text() == QString("Reducir")){
		int actual = lePotencia->text().toInt();
		actual = actual - 1;
		lePotencia->setText(QString::number(actual));
		actualizarLabelConsumida(actual);
		valorEnviar = actual;
	}
	if(botonCulpable->text() == QString("Incrementar")){
		int actual = lePotencia->text().toInt();
		actual = actual + 1;
		lePotencia->setText(QString::number(actual));
		actualizarLabelConsumida(actual);
		valorEnviar = actual;
	}
	if(botonCulpable->text() == QString("Máxima")){
		lePotencia->setText(QString::number(potenciaMaxima));
		actualizarLabelConsumida(potenciaMaxima);
		valorEnviar = potenciaMaxima;
	}

	comprobarMaxima();
	emit senyalCambioConsumida(QString::number(valorEnviar));
}

void DRefrigeracion::comprobarMaxima() {
	if(potenciaActual == potenciaMaxima){
		botonIncrementar->setEnabled(false);
		botonMaxima->setEnabled(false);
	} else {
		botonIncrementar->setEnabled(true);
		botonMaxima->setEnabled(true);
	}

	if(potenciaActual > potenciaMaxima) {
		potenciaActual = potenciaMaxima;
		lConsumida->setText("Consumida: " + QString::number(potenciaActual));
	}
}

void DRefrigeracion::actualizarLabelConsumida(int valor) {
	lConsumida->setText("Consumida: " + QString::number(valor));
	potenciaActual = valor;
}

void DRefrigeracion::slotEjemplo(){

}
