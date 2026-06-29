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

//int main() 
//{
//	FILE* fp = fopen("./test.txt","w");
//	if (fp == NULL)
//	{
//		perror("fopen error");
//		return -1;
//	}
//	printf("open successfully");
//	fputc('a', fp);
//	fclose(fp);
//	fp = NULL;
//	return 0;
//}

//int main() 
//{
//	FILE *fp = fopen("./test.txt", "r");
//	if (fp == NULL) 
//	{
//		perror("fopen error");
//		return -1;
//	}
//	for (int i = 0; i < 10; i++) 
//	{
//		int c = fgetc(fp);
//		if (c == EOF)
//		{
//			if (feof(fp)) 
//			{
//				printf("end of file\n");
//			}
//			else if(ferror(fp))
//			{
//				printf("file error");
//			}
//		}
//		else
//		{
//			printf("c = %c\n", c);
//		}
//	}
//	fclose(fp);
//	fp = NULL;
//	return 0;
//}


struct Student
{
	float score;
	char name[5];
	int age;
};
typedef struct Student Student;

int main()
{
	FILE* fp =fopen("./test.txt", "w");
	if (fp == NULL) 
	{
		perror("fopen error");
		return -1;
	}
	Student Student = { 90.5, "Tom", 20 };
	fprintf(fp, "%s %d %f", Student.name, Student.age, Student.score);

	fclose(fp);
	fp = NULL;

	return 0;
}