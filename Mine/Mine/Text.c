#define _CRT_SECURE_NO_WARNINGS
#include "Game.h"

void Game(void) 
{
	char Mine[ROWS][COLS] = { 0 };
	char Show[ROWS][COLS] = { 0 };
	Board_Init(Mine, ROWS, COLS, '0');
	Board_Init(Show, ROWS, COLS, '*');

	Set_Mine(Mine, ROWS, COLS, Num);

	Display(Mine, ROWS, COLS);
	Display(Show, ROWS, COLS);


}



int main() 
{
	int Input = 0;
	do 
	{
		menu();
		printf("Please enter the Num\n");
		scanf("%d", &Input);
		switch(Input)
		{
		case 1:
			printf("Game start\n");
			Game();
			break;
		case 0:
			printf("Game over\n");
			break;
		default:
			printf("Please enter the right Num\n");
			break;
		}
	} while (Input);

	return 0;
}