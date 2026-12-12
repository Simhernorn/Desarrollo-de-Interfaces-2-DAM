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

	diametro = 30;
}

Bola::Bola() : Bola(0,0,0,0){}

float Bola::distancia(Bola * otra){
	float dist;
	dist = sqrtf( powf((posX+diametro/2) - (otra->posX+otra->diametro/2),2) +
				  powf((posY+diametro/2) - (otra->posY+otra->diametro/2),2));
	return dist;
}

bool Bola::choca(Bola * otra) {
	if(this == otra)
		return true;

	if(distancia(otra) < diametro){
		velX = 0;
		velY = 0;
		otra->velX = 0;
		otra->velY = 0;
	}

	return true;
}

void Bola::mover(int width, int height)
{
	// Las velocidades SIEMPRE se suman, si necesitas que vaya pal otro lao, se hace la velocidad negativo, pero sin restar
	posX += velX;
	posY += velY;

	// Si la posicion de la puta bola es mas que el ancho de la ventana menos el ancho de la bola...
	if(posX >= width - 50)
	{
		// ... se evita que la bola pase los bordes y se hace negativa la velocidad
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
