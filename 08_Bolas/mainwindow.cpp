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

	crearBolas(10);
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
	// Bucle de puta mierda para mover las putas bolas
	for(int i = 0; i < bolas.size(); i++)
		bolas[i]->mover(width(),height());


	// Bucle de mierda para comprobar si chocan las bolas
	for(int i = 0; i < bolas.size(); i++)
		for(int j = 0; j < bolas.size(); j++)
			bolas[i]->choca(bolas[j]);


	// Latigazo a Qt pa que vuelva a pintar la mierda de la pantalla
	update();
}

// Qt hace el PaintEvent cuando le sale de los huevos hermano, ya pa que
// El evento este de mierda es lo que se va a ejecutar cada vez que se ejecute el update()
void MainWindow::paintEvent(QPaintEvent * event)
{
	QPainter pintor(this);
	for(int i = 0; i < bolas.size(); i++)
	{
		pintor.setBrush(bolas[i]->color);
		pintor.drawEllipse(bolas[i]->posX,bolas[i]->posY,bolas[i]->diametro,bolas[i]->diametro);
	}
}
