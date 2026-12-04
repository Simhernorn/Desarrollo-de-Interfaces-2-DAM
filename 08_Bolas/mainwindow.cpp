#include "mainwindow.h"
#include <QDebug>

MainWindow::MainWindow(QWidget *parent): QMainWindow(parent){
	resize(800,600);

	QTimer *temporizador = new QTimer();
	temporizador->setInterval(1);
	temporizador->setSingleShot(false);
	temporizador->start();

	connect(temporizador,
			SIGNAL(timeout()),
			this,
			SLOT(slotTemporizador()));

	crearBolas(5);
	//bola = new Bola(200,150,2,-0.9);
}

void MainWindow::crearBolas(int numBolas) {
	for(int i=0; i<numBolas; i++) {
		Bola *nuevaBola;
		float posicionX = random()%width();
		float posicionY = random()%height();
		float velocitatX = ((float)(random()%100)/20.1)-2.5;
		velocitatX = velocitatX * 10;
		float velocitatY = ((float)(random()%100)/20.1)-2.5;
		velocitatY = velocitatY * 10;
		nuevabola = new Bola(posicionX,posicionY,velocitatX,velocitatY);
		bolas.append(nuevaBola);
	}
}

void MainWindow::slotTemporizador() {

	foreach(Bola *b, bolas) {
		b->mover(width(),height());
	}

	// Latigazo a QT pa que vuelva a pintar la mierda de la pantalla
	update();
}

void MainWindow::paintEvent(QPaintEvent * event){
	QPainter pintor(this);

	pintor.drawEllipse(bola->posX,bola->posY,50,50);
}
