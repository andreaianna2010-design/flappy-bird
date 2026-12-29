#define IMM2D_IMPLEMENTATION
#define IMM2D_WIDTH 280
#define IMM2D_HEIGHT 200

#include "immediate2d.h"
void DisegnaTuboBasso(int x, int y);
void run() {
	int const Larghezza = 15;
	int xPallina = 1;
	double yPallina = 140;
	double Yvelocita = 0;
	int RaggioPallina = 5;
	bool perso = false;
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
		Wait(30);

		char key = LastKey();
		if (perso) {
			if (key == ' ') {
				xPallina = 1;
				yPallina = 100;
				Yvelocita = 0;
				perso = false;
			}
			Wait(30);
			continue;   
		}
		if (key == ' ') {
			Yvelocita = -4.0;
		}
		Yvelocita += 0.3;
		yPallina += Yvelocita;
		xPallina += 2;


			if (xPallina > 280) {
				
				xPallina = 1;
				yPallina = 100;
				Yvelocita = 0;
		}
			
			
		Clear(Cyan);
	}

	
}
void DisegnaTuboBasso(int x, int y) 
{
	DrawRectangle(x, y, 15, 100,Green);
}


