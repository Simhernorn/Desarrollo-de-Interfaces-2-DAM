
#include "dcalefaccion.h"
#include <QDebug>

DCalefaccion::DCalefaccion(QWidget *parent): QDialog(parent){
		setupUi(this);

		/*
		ComboBox comboNumElementos
		Labels label, lConsumida, lDisponible
		RadioButtons rb10, rb20
		GroupBox groupBox
		*/
		
		potenciaConsumida = 0;
		numElementos = 0;
		potenciaElementos = 10;
		
		rb10->setChecked(true);
		comboNumElementos->addItems(listaElementos);
		
		connect(comboNumElementos,SIGNAL(currentIndexChanged(int)),this,SLOT(slotElementosCambiados()));
		connect(rb10,SIGNAL(toggled(bool)),this,SLOT(slotRadioButton()));
		connect(rb20,SIGNAL(toggled(bool)),this,SLOT(slotRadioButton()));
}

void DCalefaccion::slotRadioButton() {
	QRadioButton * botonCulpable;
	QObject * objetoCulpable;

	objetoCulpable = sender();
	botonCulpable = qobject_cast<QRadioButton *>(objetoCulpable);

	if(botonCulpable->text() != QString("10")){
		rb20->setChecked(false);
		potenciaElementos = 20;
	} else {
		rb10->setChecked(false);
		potenciaElementos = 10;
	}

	actualizarLabelConsumida();
}

void DCalefaccion::actualizarLabelConsumida() {
	int total = potenciaElementos * numElementos;
	lConsumida->setText("Consumida: " + QString::number(total));
	emit senyalCambioConsumida(QString::number(total));
}

void DCalefaccion::slotElementosCambiados(){
	numElementos = comboNumElementos->currentText().toInt();
	actualizarLabelConsumida();
}

void DCalefaccion::setMaxima(int valor){
	potenciaMaxima = valor;
	lDisponible->setText("Disponible: " + QString::number(valor));
}

void DCalefaccion::slotEjemplo(){

}

