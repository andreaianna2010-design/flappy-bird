#define IMM2D_IMPLEMENTATION
#define IMM2D_WIDTH 280
#define IMM2D_HEIGHT 200

#include "immediate2d.h"

void run() {

	int x = 80;
	int y = 0;
	int Larghezza = 25;
	int Altezza = 80;
	int x2 = 90;
	int y2 = 20;
	int Larghezza2 = 50;
	int Altezza2 = 20;

	while (true) 
	{

		DrawRectangle(x, y, Larghezza, Altezza, Green);
		DrawRectangle(x-0, y+102, Larghezza-2, Altezza+10, Green);

		Wait(5000);

		Clear();
	}

	














































}