#include "dprincipal.h"
#include <QDebug>

DPrincipal::DPrincipal(QWidget *parent): QDialog(parent){

	label = new QLabel("Potencia Total Maxima");
	label2 = new QLabel("Potencia Maxima");
	label3 = new QLabel("Potencia Consumida");
	label4 = new QLabel("Porcentaje Potencia");
	sliderPotencia = new QSlider();
	sliderPotencia->setOrientation(Qt::Horizontal);
	potenciaMaxima = 100;
	potenciaConsumida = 10;
	lcdMaxima = new QLCDNumber();
	lcdMaxima->display(potenciaMaxima);
	lcdConsumida = new QLCDNumber();
	lcdConsumida->display(potenciaConsumida);
	pbPotencia = new QProgressBar();
	botonRefrigeracion = new QPushButton("Abrir Refrigeracion");
	botonCalefaccion = new QPushButton("Abrir Calefaccion");

	QVBoxLayout * layoutPrincipal = new QVBoxLayout();
	QHBoxLayout * layoutSlider = new QHBoxLayout();
	QHBoxLayout * layoutMaximaLCD = new QHBoxLayout();
	QHBoxLayout * layoutConsumidaLCD = new QHBoxLayout();
	QHBoxLayout * layoutPorcentaje = new QHBoxLayout();
	QHBoxLayout * layoutBotones = new QHBoxLayout();

	layoutSlider->addWidget(label);
	layoutSlider->addWidget(sliderPotencia);

	layoutMaximaLCD->addWidget(label2);
	layoutMaximaLCD->addWidget(lcdMaxima);
	
	layoutConsumidaLCD->addWidget(label3);
	layoutConsumidaLCD->addWidget(lcdConsumida);

	layoutPorcentaje->addWidget(label4);
	layoutPorcentaje->addWidget(pbPotencia);

	layoutBotones->addWidget(botonRefrigeracion);
	layoutBotones->addWidget(botonCalefaccion);

	layoutPrincipal->addLayout(layoutSlider);
	layoutPrincipal->addLayout(layoutMaximaLCD);
	layoutPrincipal->addLayout(layoutConsumidaLCD);
	layoutPrincipal->addLayout(layoutPorcentaje);
	layoutPrincipal->addLayout(layoutBotones);

	this->setLayout(layoutPrincipal);

	dRefrigeracion = NULL;
	dCalefaccion = NULL;

	potenciaCalefaccion = potenciaRefrigeracion = 1;

	sliderPotencia->setMaximum(100);
	sliderPotencia->setMinimum(10);
	pbPotencia->setRange(1,100);
	sliderPotencia->setValue(50);

	connect(botonCalefaccion,SIGNAL(clicked()),this,SLOT(slotAbrirCalefaccion()));
	connect(botonRefrigeracion,SIGNAL(clicked()),this,SLOT(slotAbrirRefrigeracion()));
	connect(sliderPotencia,SIGNAL(sliderMoved(int)),this,
	SLOT(slotCambioPotenciaMax(int)));
}

	void DPrincipal::slotAbrirRefrigeracion(){
		if (dRefrigeracion == NULL){
			dRefrigeracion = new DRefrigeracion();
			qDebug() << "Hasta aqui llega refrigeracion";
			connect(dRefrigeracion,SIGNAL(senyalCambioConsumida(QString)),this,SLOT(slotCambioRefrigeracion(QString)));
	
		}
		dRefrigeracion->setMaxima(lcdMaxima->value());
		dRefrigeracion->show();
	}

	void DPrincipal::slotAbrirCalefaccion(){
		if (dCalefaccion == NULL){
			dCalefaccion = new DCalefaccion();
			qDebug() << "Hasta aqui llega calefaccion";
			connect(dCalefaccion,SIGNAL(senyalCambioConsumida(QString)),this,SLOT(slotCambioCalefaccion(QString)));
		}
		dCalefaccion->setMaxima(lcdMaxima->value());
		dCalefaccion->show();
	}

	void DPrincipal::slotCambioPotenciaMax(int valor){
		if(dRefrigeracion != NULL) {
			dRefrigeracion->setMaxima(valor);
			dRefrigeracion->comprobarMaxima();
		}

		if(dCalefaccion != NULL)
			dCalefaccion->setMaxima(valor);

		lcdMaxima->display(valor);
		slotCalculaPorcentaje();
	}

	void DPrincipal::slotCalculaPorcentaje(){
		int porcentaje = (int)(lcdConsumida->value() * 100) / lcdMaxima->value();
		pbPotencia->setValue(porcentaje);
	}

	void DPrincipal::slotCambioCalefaccion(QString valor){
		potenciaCalefaccion = valor.toInt();
		slotCambioDisponible();
	}
	void DPrincipal::slotCambioRefrigeracion(QString valor){
		potenciaRefrigeracion = valor.toInt();
		slotCambioDisponible();
	}

	void DPrincipal::slotCambioDisponible() {
		int valor = potenciaCalefaccion + potenciaRefrigeracion;
		lcdConsumida->display(valor);
		slotCalculaPorcentaje();
	}



