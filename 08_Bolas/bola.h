#ifndef BOLA_H
#define BOLA_H

#include <QColor>
#include <QtMath>

class Bola
{
public:
	float posX,posY,velX,velY;
	Bola();
	Bola(float,float,float,float);
	int diametro;
	void mover(int,int);
	bool choca(Bola*);
	float distancia(Bola*);
	QColor color;
};

#endif // BOLA_H
