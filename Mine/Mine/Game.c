#define _CRT_SECURE_NO_WARNINGS
#include "Game.h"

void menu(void)
{
	printf("     ***************************\n");
	printf("**************MENU********************\n");
	printf("**************1.Play ******************\n");
	printf("**************0.Exit ******************\n");
	printf("     ****************************\n");
}

void Board_Init(char Board[11][11], int X, int Y, char SET) 
{
	
	int j, k = 0;
	for (j = 0; j < X; j++)
	{
		for (k = 0; k < Y; k++)
		{
			Board[j][k] = SET;
			//printf("%c ", Board[j][k]);
		}
		//printf("\n");
	}
}

void Set_Mine(char Board[11][11], int X, int Y, int num) 
{
	int j, k = 0;
	int m, n = 0;
	srand((unsigned)time(NULL));
	while (num)
	{
		m = rand() % X - 1;
		n = rand() % Y - 1;
		if (Board[m][n] == '1')
		{
		}
		else
		{
			Board[m][n] = '1';
			num--;
		}
	}
	//for (j = 0; j < Y; j++)
	//{
	//	for (k = 0; k < X; k++)
	//	{
	//		printf("%c ", Board[j][k]);
	//	}
	//	printf("\n");
	//}
}
void Display(char Board[11][11], int X, int Y)
{
	int j, k;
	for (j = 0; j < X; j++)
	{
		for (k = 0; k < Y; k++)
		{
			printf("%c ", Board[j][k]);
		}
		printf("\n");
	}
}

