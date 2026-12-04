#ifndef BOLA_H
#define BOLA_H

class Bola
{
public:
	float posX,posY,velX,velY;
	Bola();
	Bola(float,float,float,float);
	void mover(int,int);
};

#endif // BOLA_H
