#ifndef _DINFORMACION_H_
#define _DINFORMACION_H_
#include "ui_dinformacion.h"

#include <QVector>
#include <QDialog>
#include <QLayout>

class DInformacion : public QDialog, public Ui::DInformacion {
Q_OBJECT

public:
	DInformacion(QWidget *parent = NULL);

public slots:
	void slotEjemplo();
};

#endif 
