#define IMM2D_IMPLEMENTATION
#define IMM2D_WIDTH 280
#define IMM2D_HEIGHT 200

#include "immediate2d.h"
void DisegnaTuboBasso(int x, int y);
void run() {
	int const Larghezza = 15;
	int xPallina = 10;
	int yPallina = 140;
	int RaggioPallina = 5;

	Image uccellino = LoadImage("uccellino.png");

	while (true)
	{
	 DisegnaTuboBasso(30, 120);
	 DisegnaTuboBasso(30, -10);
	 DisegnaTuboBasso(140,60);
	 DisegnaTuboBasso(140, -60);
	 DisegnaTuboBasso(80, 120);
	 DisegnaTuboBasso(80, -10);
	 DisegnaTuboBasso(200, 80);
	 DisegnaTuboBasso(200, -50);
	 DisegnaTuboBasso(250, -50);
	 DisegnaTuboBasso(250, 70);

	 DrawImage(xPallina, yPallina, uccellino);
		Wait(5000);

		Clear(Cyan);
	}

	
}
void DisegnaTuboBasso(int x, int y) 
{
	DrawRectangle(x, y, 15, 100,Green);
}


