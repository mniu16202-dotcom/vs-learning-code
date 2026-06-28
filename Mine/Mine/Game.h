#define _CRT_SECURE_NO_WARNINGS
#pragma once
#include <stdlib.h>
#include <time.h>
#include <stdio.h>
#include "Game.h"

#define ROWS 11
#define COLS 11
#define ROW 9
#define COL 9
#define Num 10 + 1

void menu(void);
void Board_Init(char Board[11][11], int X, int Y, char SET);
void Set_Mine(char Board[11][11], int X, int Y, int num);
void Display(char Board[11][11], int X, int Y);
