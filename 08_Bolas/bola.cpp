#include "bola.h"

Bola::Bola(float px, float py, float vx, float vy):
	posX(px),posY(py),velX(vx),velY(vy)
{
	color = QColor("Red");
	//QColor(red,green,blue);
	posX = px;
	posY = py;
	velX = vx;
	velY = vy;
}

Bola::Bola() : Bola(0,0,0,0){};

void Bola::mover(int width, int height)
{
	posX += velX;
	posY += velY;

	if(posX >= width - 50)
	{
		posX = width - 50;
		velX = -fabs(velX);
	}
	if(posX <= 0)
	{
		posX = 0;
		velX = fabs(velX);
	}
	if(posY >= height - 50)
	{
		posY = height - 50;
		velY = -fabs(velY);
	}
	if(posY <= 0)
	{
		posY = 0;
		velY = fabs(velY);
	}
}
