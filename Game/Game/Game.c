#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

extern int Input;
int n = 10;
int Arr_Out[9][9] = { 0 };
int Arr_In[11][11] = { 0 };

void menu(void)
{
	printf("************************************\n");
	printf("**************please enter**********\n");
	printf("****************1.play**************\n");
	printf("****************0.exit**************\n");
	printf("************************************\n");
}

void Inchess_Init(void)
{
	int j, k;
	int r = 0;
	int m = 0;
	srand((unsigned)time(NULL));
	for (j = 1; j < 10; j++) 
	{
		for (k = 1; k < 10; k++) 
		{
			m = rand();
			if (m < 30000)
			{
				Arr_In[j][k] = 0;

			}
			else if(n)
			{
				Arr_In[j][k] = 1;
				n--;
			}		
			printf("%d ", Arr_In[j][k]);
		
		}
		printf("\n");
	}
	//printf("%d", n);
}

void Outchess_Init(void)
{
	int j, k;
	for (j = 0; j < 9; j++)
	{
		for (k = 0; k < 9; k++)
		{
			Arr_Out[j][k] = 0;
		}
	}
}

int Is_Boom(int x, int y)
{
	if (Arr_In[x+1][y+1] == 1)
	{
		return 0;
	}
	if (Arr_In[x+1][y+1] == 0)
	{
		return 1;
	}
}

void Show_Chess(int x, int y) //in_chess真实坐标 x + 1, y + 1 out_chess真实坐标 x , y
{
	int j, k;
	int FN = 0;
	for (j = x ; j <= x + 2; j++) 
	{
		for (k = y ; k <= y + 2; k++) 
		{
			if (Arr_In[j][k] == 1)
				FN++;
		}
	}
	//printf("%d\n", FN);
	Arr_Out[x][y] = FN;
	for (j = 0; j < 9 ; j++)
	{
		for (k = 0; k < 9; k++)
		{
			printf("%d ", Arr_Out[j][k]);
		}
		printf("\n");
	}
}

//int Is_Win(void)
//{
//	int j, k;
//	static int m = 0;
//	m = 0;
//	for (j = 0; j < 9; j++)
//	{
//		for (k = 0; k < 9; k++)
//		{
//			if (Arr_Out == 1);
//			m++;
//		}
//	}
//	if (m == 81 - (10 - n))
//	{
//		printf("You win");
//		return 0;
//	}
//}

int Game(void) 
{
	int x, y;
	int temp;
	int Judge = 0;
	Inchess_Init();
	Outchess_Init();
	printf("please enter (x,y)\n");
	do {
		again:
		scanf("%d %d", &x, &y);
		if ((x > 9 || y > 9) || (x < 0 || y < 0))
		{
			printf("wrong input\n");
			printf("you should input 1-9\n");
			goto again;
		}
		x = x - 1;
		y = y - 1;
		temp = x;
		x = y;
		y = temp;

		Judge = Is_Boom(x, y);
		if (Judge == 0)
		{
			printf("What a loser");
		}
		else if(Judge == 1)
		{
			//system("cls");
			Show_Chess(x, y);
		}
		//Judge = Is_Win();
	} while (Judge);
	return Judge;
}