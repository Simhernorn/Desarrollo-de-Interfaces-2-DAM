#ifndef _MAINWINDOW_H_
#define _MAINWINDOW_H_

#include <QMainWindow>
#include <QPaintEvent>
#include <QPainter>
#include <QTimer>
#include <QVector>

#include "bola.h"

class MainWindow : public QMainWindow
{
Q_OBJECT

public:
	MainWindow(QWidget *parent = NULL);

	void paintEvent(QPaintEvent * event);// [virtual protected]

	Bola *bola;

	QVector<Bola*> bolas;

	void crearBolas(int);

public slots:
	void slotTemporizador();
};

#endif
