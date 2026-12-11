#ifndef DCALEFACCION_H
#define DCALEFACCION_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QRadioButton>
#include <QVector>
#include <QDialog>
#include <QHBoxLayout>

#include "ui_dcalefaccion.h"

class DCalefaccion : public QDialog, public Ui::DCalefaccion {
Q_OBJECT

public:
    QStringList listaElementos = {"0","1","2","4","8"};

	DCalefaccion(QWidget *parent = NULL);
	
	
	int potenciaConsumida, potenciaMaxima, numElementos, potenciaElementos; // La potencia Maxima es el label disponible

	void setMaxima(int);
    void actualizarLabelConsumida();

public slots:
	void slotEjemplo();
    void slotElementosCambiados();
    void slotRadioButton();
	
signals:
    void senyalCambioConsumida(QString);

};

#endif 

