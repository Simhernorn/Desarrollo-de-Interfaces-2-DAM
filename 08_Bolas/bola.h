#ifndef BOLA_H
#define BOLA_H

#include <QColor>
#include <QtMath>
#include <QPainter>

class Bola
{
public:
	float posX,posY,velX,velY;

	Bola();
	Bola(float,float,float,float);

	static const int VIDAMAX = 100;
	int vida;
	QString nombre;

	int diametro;
	void mover(int,int);
	void pinta(QPainter&);
	bool choca(Bola*);
	float distancia(Bola*);
	QColor color;
};

#endif // BOLA_H
