#include "mainwindow.h"
#include <QDebug>

MainWindow::MainWindow(QWidget *parent): QMainWindow(parent)
{
	resize(800,600);

	QTimer *temporizador = new QTimer();
	temporizador->setInterval(25);
	temporizador->setSingleShot(false);
	temporizador->start();

	connect(temporizador,
			SIGNAL(timeout()),
			this,
			SLOT(slotTemporizador()));

	crearBolas(10);
	//bola = new Bola(200,150,2,-0.9);

	dInformacion = NULL;
	creaActions();
	creaMenus();
}

void MainWindow::creaMenus(){
	menuBar = new QMenuBar();

	menuInfo = new QMenu("Informacion");
	menuInfo->addAction(accionDInformacion);

	menuBar->addMenu(menuInfo);

	this->setMenuBar(menuBar);
}

void MainWindow::creaActions(){
	accionDInformacion = new QAction("Lanzar dialogo informacion");
	connect(accionDInformacion,
			SIGNAL(triggered()),
			this,
			SLOT(slotDialogoInformacion()));
}

void MainWindow::slotDialogoInformacion() {
	if(dInformacion == NULL) {
		dInformacion = new DInformacion(&bolas);
	}

	dInformacion->show();
}

void MainWindow::crearBolas(int numBolas)
{
	for(int i=0; i<numBolas; i++)
	{
		Bola *nuevaBola;

		float posicionX = rand()%width();
		float posicionY = rand()%height();

		float velocitatX = ((float)(rand()%100)/50.1)-1;
		velocitatX = velocitatX * 5;
		float velocitatY = ((float)(rand()%100)/50.1)-1;
		velocitatY = velocitatY * 5;

		nuevaBola = new Bola(posicionX,posicionY,velocitatX,velocitatY);
		nuevaBola->color = QColor(rand()%256,
								  rand()%256,
								  rand()%256);
		nuevaBola->nombre = nombres.at(i%nombres.length());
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
		for(int j = 0; j < bolas.size(); j++){
			bool choque = bolas[i]->choca(bolas[j]);
			if(choque){
				bolas[i]->vida -= 10;
				bolas[j]->vida -= 10;
			}
		}


	// Latigazo a Qt pa que vuelva a pintar la mierda de la pantalla
	update();
}

// Qt hace el PaintEvent cuando le sale de los huevos hermano, ya pa que
// El evento este de mierda es lo que se va a ejecutar cada vez que se ejecute el update()
void MainWindow::paintEvent(QPaintEvent * event)
{
	QPainter pintor(this);
	for(int i = 0; i < bolas.size(); i++)
		bolas[i]->pinta(pintor);
}

void MainWindow::mousePressEvent(QMouseEvent * event){
	mousePressX = event->position().x();
	mousePressY = event->position().y();
}

void MainWindow::mouseReleaseEvent(QMouseEvent * event)
{
	float velocitatX,velocitatY;

	if(event->position().x() == mousePressX && event->position().y() == mousePressY){
		velocitatX = ((float)(rand()%100)/50.1)-1;
		velocitatX = velocitatX * 5;
		velocitatY = ((float)(rand()%100)/50.1)-1;
		velocitatY = velocitatY * 5;
	} else {
		velocitatX = event->position().x() - mousePressX;
		velocitatX = velocitatX / 50;
		velocitatY = event->position().y() - mousePressY;
		velocitatY = velocitatY / 50;
	}
	Bola *nueva = new Bola(mousePressX,mousePressY,velocitatX,velocitatY);
	nueva->nombre = nombres.at(rand()%nombres.length());
	nueva->posX = nueva->posX - nueva->diametro/2;
	nueva->posY = nueva->posY - nueva->diametro/2;
	nueva->color = QColor(rand()%256,
						  rand()%256,
						  rand()%256);
	bolas.append(nueva);
}
