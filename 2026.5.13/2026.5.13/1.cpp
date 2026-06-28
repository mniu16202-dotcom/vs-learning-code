#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//int main() 
//{
//	char arr[] = "hello";
//	char* pc = arr;
//	const char* pb = "hello";
//	printf("%p\n", pc);
//	printf("%p", pb);
//	return 0;
//}
//
//int main() 
//{
//	char arr1[] = "Hello";
//	char arr2[] = "Hello";
//	char* pc1 = arr1;
//	char* pc2 = arr2;
//	const char* pc3 = "Hello";
//	printf("%p\n", pc1);
//	printf("%p\n", pc2);
//	printf("%p", pc3);
//	return 0;
//}
//int main()
//{
//	
//	int a = 0;
//	int arr[10] = { 0 };
//	int (*pa)[10] = &arr;
//	int* pb = arr;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	printf("%p\n", pb + sz);
//	printf("%p\n", pa);
//	printf("%p", pa + 1);
//	//int (*pb)[10] = (int[10])a;
//
//	return 0;
//}
//int Add(int x, int y) 
//{
//	return x + y;
//}
//
//int main() 
//{
//	int arr[3][4];
//	//printf("%zd", sizeof(arr[0]));
//	printf("%p\n", Add);
//	printf("%p\n", &Add);
//	return 0;
//}
//int *p (int, int);
//int *pa [10];
//int (*p)(int, int);
//int (*pa) [10];
//
//void print_arr(int arr[][5], int r, int c) 
//{
//	for (int i = 0; i < r; i++) 
//	{
//		for (int j = 0; j < c; j++) 
//		{
//			printf("%d ", *((*(arr + i)) + j));
//		}
//		printf("\n");
//	}
//}
//
//int main()
//{
//	int arr[4][5] = { 1,2,3,4,5,2,3,4,5,6,3,4,5,6,7 };
//	int (*pa)[5] = arr;
//	print_arr(arr, 4, 5);
//	return 0;
//}

int add(int x, int y) 
{
	int c = x + y;
	return c;
}

int sub(int x, int y)
{
	int c = x - y;
	return c;
}


int mul(int x, int y)
{
	int c = x * y;
	return c;
}


int div(int x, int y)
{
	int c = x / y;
	return c;
}


int main() 
{
	int x = 0;
	int y = 0;
	int n = 0;
	scanf("%d", &n);
	switch (n) 
	{
	case 1:
			scanf("%d %d", &x, &y);
			add(x, y);
			break;
	case 2:
			scanf("%d %d", &x, &y);
			sub(x, y);
			break;
	case 3:
			scanf("%d %d", &x, &y);
			mul(x, y);
			break;
	case 4:
			scanf("%d %d", &x, &y);
			div(x, y);
			break;
	}
	int (*p[5]) (int, int) = { NULL, add, sub, mul, div };
	printf("please enter model\n");
	scanf("%d", &n);
	printf("please enter x y\n");
	scanf("%d %d", &x, &y);
	printf("the result is %d\n", p[n](x,y));

	return 0;
}
//int add(int x, int y) 
//{
//	int r = x + y;
//	printf("%d\n", r);
//	return r;
//}
//
//int main() 
//{
//	int (*pa)(int, int) = add;
//	pa(3, 4);
//	(*pa)(3, 4);
//	return 0;
//}

//int (*signal(int, void (*p)(int)))(int, int);
//typedef int (*r)(int, int);
//typedef void(*x)(int);
//r signal(int, x);