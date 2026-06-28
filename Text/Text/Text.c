#include <stdio.h>

int arr[10] = { 0 };
int ADD(int a, int b) 
{
	return a + b;
}

int main() 
{
	int m = 0;
	int i = 0;
	for (m = 0; m < 10000; m++)
	{
		i++;
		ADD(10,10);
	}
	for (m = 0; m < 100; m++)
	{
		printf("%d", i);
	}
	return 0;
} 