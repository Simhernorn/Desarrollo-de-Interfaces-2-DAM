#include "bola.h"

Bola::Bola(float px, float py, float vx, float vy):
	posX(px),posY(py),velX(vx),velY(vy)
{
	//QColor(red,green,blue);
	posX = px;
	posY = py;
	velX = vx;
	velY = vy;

	//diametro = 15 + rand()%25;
	diametro = 70;
	vida = VIDAMAX;
}

Bola::Bola() : Bola(0,0,0,0){}

float Bola::distancia(Bola * otra){
	float dist;
	dist = sqrtf( powf((posX+diametro/2) - (otra->posX+otra->diametro/2),2) +
				  powf((posY+diametro/2) - (otra->posY+otra->diametro/2),2));
	return dist;
}

bool Bola::choca(Bola * otra) {
	bool hayChoque = false;

	if(this == otra)
		return false;

	if(distancia(otra) > ((diametro + otra->diametro) / 2))
		return false;

	Bola *derecha, *izquierda, *arriba, *abajo;

	if(this->posY > otra->posY){
		abajo = this;
		arriba = otra;
	} else {
		abajo = otra;
		arriba = this;
	}

	if(this->posX < otra->posX){
		izquierda = this;
		derecha = otra;
	} else {
		izquierda = otra;
		derecha = this;
	}

	if(derecha->velX < izquierda->velX){
		float velXExtra = otra->velX;
		otra->velX = this->velX;
		this->velX = velXExtra;
		hayChoque = true;
	}

	if(abajo->velY < arriba->velY){
		float velYExtra = otra->velY;
		otra->velY = this->velY;
		this->velY = velYExtra;
		hayChoque = true;
	}

	return hayChoque;
}

void Bola::pinta(QPainter &pintor){
	pintor.setBrush(color);
	pintor.drawEllipse(posX,posY,diametro,diametro);
	pintor.drawText(posX + diametro /2 -10,
					posY + diametro /2,
					QString::number(vida));
	pintor.setBrush(Qt::green);
	float anchoVerde = (float)vida / (float)VIDAMAX * (float)diametro;
	pintor.drawRect(posX,posY - 15,anchoVerde,10);
	pintor.setBrush(Qt::red);
	float anchoRojo = diametro - anchoVerde;
	pintor.drawRect(posX + anchoVerde, posY - 15, anchoRojo, 10);
	pintor.drawText(posX,posY+diametro+15,nombre);
}

void Bola::mover(int width, int height)
{
	if(vida < 0) vida = 0;
	// Las velocidades SIEMPRE se suman, si necesitas que vaya pal otro lao, se hace la velocidad negativo, pero sin restar
	posX += velX;
	posY += velY;

	// Si la posicion de la puta bola es mas que el ancho de la ventana menos el ancho de la bola...
	if(posX >= width - diametro)
	{
		// ... se evita que la bola pase los bordes y se hace negativa la velocidad
		posX = width - diametro;
		velX = -fabs(velX);
	}
	if(posX <= 0)
	{
		posX = 0;
		velX = fabs(velX);
	}
	if(posY >= height - diametro)
	{
		posY = height - diametro;
		velY = -fabs(velY);
	}
	if(posY <= 0)
	{
		posY = 0;
		velY = fabs(velY);
	}
}
