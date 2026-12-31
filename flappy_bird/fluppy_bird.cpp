#define IMM2D_IMPLEMENTATION
#define IMM2D_WIDTH 280
#define IMM2D_HEIGHT 200

#include "immediate2d.h"
void DisegnaTuboBasso(int x, int y);
bool Collisione(int xPallina, double yPallina, int RaggioPallina, int xTubo, int yTubo);
void run() {
	int const Larghezza = 15;
	int xPallina = 1;
	double yPallina = 100;
	double Yvelocita = 0;
	int RaggioPallina = 5;
	bool perso = false;
	Image uccellino = LoadImage("uccellino.png");

	while (true)
	{
	 DisegnaTuboBasso(30, 140);
	 DisegnaTuboBasso(30, -10);
	 DisegnaTuboBasso(80, 120);
	 DisegnaTuboBasso(80, -40);
	 DisegnaTuboBasso(140,90);
	 DisegnaTuboBasso(140, -60);
	 DisegnaTuboBasso(200, 120);
	 DisegnaTuboBasso(200, -50);
	 DisegnaTuboBasso(250, -50);
	 DisegnaTuboBasso(250, 90);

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

		if (Collisione(xPallina, yPallina, RaggioPallina, 30, 140) ||
			Collisione(xPallina, yPallina, RaggioPallina, 30, -10) ||
			Collisione(xPallina, yPallina, RaggioPallina, 80, 120) ||
			Collisione(xPallina, yPallina, RaggioPallina, 80, -40) ||
			Collisione(xPallina, yPallina, RaggioPallina, 140, 90) ||
			Collisione(xPallina, yPallina, RaggioPallina, 140, -60) ||
			Collisione(xPallina, yPallina, RaggioPallina, 200, 120) ||
			Collisione(xPallina, yPallina, RaggioPallina, 200, -50) ||
			Collisione(xPallina, yPallina, RaggioPallina, 250, -50) ||
			Collisione(xPallina, yPallina, RaggioPallina, 250, 90))

		    {
			perso = true;
		    }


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

bool Collisione(int xPallina, double yPallina, int RaggioPallina, int xTubo, int yTubo)
{
	if (xPallina + RaggioPallina > xTubo &&
		xPallina - RaggioPallina < xTubo + 15 &&
		yPallina + RaggioPallina > yTubo &&
		yPallina - RaggioPallina < yTubo + 100)

	{
		return true;
	}
	else
	{
		return false;
	}


}
