
#ifndef DREFRIGERACION_H
#define DREFRIGERACION_H
#include "ui_drefrigeracion.h"

#include <QVector>
#include <QDialog>
#include <QHBoxLayout>

class DRefrigeracion : public QDialog, public Ui::DRefrigeracion {
Q_OBJECT

public:

	int potenciaActual, potenciaMaxima;

	DRefrigeracion(QWidget *parent = NULL);
	
	void actualizarLabelConsumida(int);
	void setMaxima(int);
	void comprobarMaxima();
	
public slots:
	void slotEjemplo();
	void slotCambioPotencia();

signals:
	void senyalCambioConsumida(QString);
};

#endif 

