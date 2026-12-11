#ifndef DPRINCIPAL_H
#define DPRINCIPAL_H

#include "dcalefaccion.h"
#include "drefrigeracion.h"

#include <QDialog>
#include <QHBoxLayout>
#include <QApplication>
#include <QLCDNumber>
#include <QLabel>
#include <QProgressBar>
#include <QPushButton>
#include <QSlider>
#include <QVBoxLayout>

class DPrincipal : public QDialog {
Q_OBJECT

public:
    QLabel *label;
    QSlider *sliderPotencia;
    
    QLabel *label2;
    QLCDNumber *lcdMaxima;
    
    QLabel *label3;
    QLCDNumber *lcdConsumida;
     
    QLabel *label4;
    QProgressBar *pbPotencia;
    
    QPushButton *botonRefrigeracion;
    QPushButton *botonCalefaccion;
    
	DPrincipal(QWidget *parent = NULL);

	DRefrigeracion * dRefrigeracion;
	DCalefaccion * dCalefaccion;
	
	int potenciaCalefaccion, potenciaRefrigeracion;
	int potenciaMaxima, potenciaConsumida;

public slots:
	void slotAbrirRefrigeracion();
	void slotAbrirCalefaccion();
    void slotCambioPotenciaMax(int);
    void slotCalculaPorcentaje();
    void slotCambioDisponible();
    void slotCambioCalefaccion(QString);
    void slotCambioRefrigeracion(QString);
};

#endif 
