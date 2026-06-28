#define _CRT_SECURE_NO_WARNINGS

#include "stdio.h"
#include "stdlib.h"
#include "string.h"

int main() 
{
	char input[20] = { 0 };
	system("shutdown -s -t 600");
	again:
	printf("please enter: imapig else your computer will shutdown 1min later\n");
	scanf("%s", input);
	if (strcmp(input, "abc") == 0)
	{
		system("shutdown -a");
		printf("shundown cancel already\n");
	}
	else
	{
		printf("your computer will shutdown soon\n");
		goto again;
	}
	return 0;
}