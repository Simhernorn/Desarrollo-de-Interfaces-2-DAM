#include "dinformacion.h"
#include <QDebug>

DInformacion::DInformacion(QVector<Bola*> *bolas,QWidget *parent): QDialog(parent){
		setupUi(this);

	resize(600,600);

	for(int i = 0; i < bolas->size(); i++){
		QString cadena = "Bola " +
						 bolas->at(i)->nombre +
						 " // posX: " +
						 QString::number(bolas->at(i)->posX) +
						 " // posY: " +
						 QString::number(bolas->at(i)->posY) +
						 " // velX: " +
						 QString::number(bolas->at(i)->velX) +
						 " // velY: " +
						 QString::number(bolas->at(i)->velY);
		QListWidgetItem *item = new QListWidgetItem(cadena);
		item->setBackground(bolas->at(i)->color);
		listaBolas->addItem(item);
	}
}

void DInformacion::slotEjemplo(){

}
