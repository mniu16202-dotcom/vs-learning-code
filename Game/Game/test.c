#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "Game.h"

int Input = 0;


int main() 
{
	do
	{
		menu();
		scanf("%d", &Input);
		switch (Input) 
		{
		case 0:
			printf("game over");
			break;
		case 1:
			printf("game start\n");
			Input = Game();
			break;
		default:
			printf("input wrong");
			break;
		}
	} while (Input);
	return 0;
}