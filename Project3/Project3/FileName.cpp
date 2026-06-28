#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>

//int main() 
//{
//	int *p = (int*)malloc(sizeof(int) * 5);
//	if (p == null) 
//	{
//		perror("malloc error;");
//		return -1;
//	}
//	for (int i = 0; i < 5; i++) 
//	{
//		*(p + i) = i;
//	}
//	for (int i = 0; i < 5; i++) 
//	{
//		printf("%d ", *(p + i));
//	}
//	free(p);
//	p = null;
//	return 0;
//}

int main() 
{
	FILE* fp = fopen("./test.txt","w");
	if (fp == NULL)
	{
		perror("fopen error");
		return -1;
	}
	printf("open successfully");
	fputc('a', stdout);
	fclose(fp);
	fp = NULL;
	return 0;
}