#include "mainwindow.h"
#include <QDebug>

MainWindow::MainWindow(QWidget *parent): QMainWindow(parent)
{
	resize(800,600);

	QTimer *temporizador = new QTimer();
	temporizador->setInterval(10);
	temporizador->setSingleShot(false);
	temporizador->start();

	connect(temporizador,
			SIGNAL(timeout()),
			this,
			SLOT(slotTemporizador()));

	crearBolas(5);
	//bola = new Bola(200,150,2,-0.9);
}

void MainWindow::crearBolas(int numBolas)
{
	for(int i=0; i<numBolas; i++)
	{
		Bola *nuevaBola;

		float posicionX = rand()%width();
		float posicionY = rand()%height();

		float velocitatX = ((float)(rand()%100)/20.1)-2.5;
		velocitatX = velocitatX * 10;
		float velocitatY = ((float)(rand()%100)/20.1)-2.5;
		velocitatY = velocitatY * 10;

		nuevaBola = new Bola(posicionX,posicionY,velocitatX,velocitatY);
		bolas.append(nuevaBola);
	}
}

void MainWindow::slotTemporizador()
{
	foreach(Bola *bola, bolas)
	{
		bola->mover(width(),height());
	}

	// Latigazo a QT pa que vuelva a pintar la mierda de la pantalla
	update();
}

void MainWindow::paintEvent(QPaintEvent * event)
{
	QPainter pintor(this);
	for(Bola *bola : bolas)
	{
		pintor.setBrush(bola->color);
		pintor.drawEllipse(bola->posX,bola->posY,50,50);
	}
}
