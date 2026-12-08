#ifndef BOLA_H
#define BOLA_H

#include <QColor>

class Bola
{
public:
	float posX,posY,velX,velY;
	Bola();
	Bola(float,float,float,float);
	void mover(int,int);
	QColor color;
};

#endif // BOLA_H
