#ifndef _MAINWINDOW_H_
#define _MAINWINDOW_H_

#include <QMainWindow>
#include <QPaintEvent>
#include <QPainter>
#include <QTimer>
#include <QVector>
#include <QMenu>
#include <QAction>
#include <QMenuBar>

#include "bola.h"
#include "dinformacion.h"

class MainWindow : public QMainWindow
{
Q_OBJECT

public:
	QStringList nombres = {"Hugo",
						   "Josep Antoni",
						   "Antuan",
						   "Joan",
						   "David",
						   "Xavier",
						   "Asier",
						   "Aaron",
						   "Iker",
						   "Cesar",
						   "Izan",
						   "Carles",
						   "Julio Alberto",
						   "Mateo",
						   "Marc"};

	QMenuBar *menuBar;
	QMenu *menuInfo;
	QAction *accionDInformacion;
	DInformacion *dInformacion;

	void creaMenus();
	void creaActions();

	MainWindow(QWidget *parent = NULL);

	void paintEvent(QPaintEvent * event);
	void mouseReleaseEvent(QMouseEvent * event);
	void mousePressEvent(QMouseEvent * event);

	double mousePressX, mousePressY;

	Bola *bola;

	QVector<Bola*> bolas;

	void crearBolas(int);

public slots:
	void slotTemporizador();
	void slotDialogoInformacion();
};

#endif
