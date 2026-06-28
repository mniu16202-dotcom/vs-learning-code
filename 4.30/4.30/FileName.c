#include <stdio.h>

//struct kind
//{
//	char anikind[10];
//	char domain[10];
//};
//
//struct animal 
//{
//	struct kind;
//	char name[10];
//};
//
//
//
//int main() 
//{
//	char d = 'A';
//	d = d + 32;
//	printf("%c", d);
//	long b = 100l;
//	float c = 1.9f;
//	int a = 4 * 2 / 8;
//	struct animal xiugou = { {"dog","land"}, "wangcai"};
//	//printf("%d", a);
//	return 0;
//}

//int main() 
//{
//	int a = 0x11223344;
//	int* pa = &a; //int类型的指针
//	char* pb = &a; //char类型的指针
//	printf("%x\n", *pa); //int类型的指针解引用的范围为四个字节 故输出结果为11223344
//	printf("%x\n", *pb); //char类型的指针解引用范围为一个字节 故输出结果为1
//	return 0;
//}
//
//
//int main() 
//{
//	int a = 0x1122334465;
//	int* pa = &a; //int类型的指针
//	char* pb = &a; //char类型的指针
//	printf("%p\n", pa); //输出为指针变量的地址 
//	printf("%p\n", pa + 1);//输出为指针变量的地址加四 因为int类型的指针变量步长为四
//	printf("%p\n", pb);//输出为指针变量的地址
//	printf("%p\n", pb + 1);//输出为指针变量的地址加四 因为cahr类型的指针变量步长为一
//	return 0;
//}
//
//int main() 
//{
//	int arr[9] = { 1,2,3,4,5,6,7,8,9 };//定义int类型数组
//	int* pa = arr; //定义相对应类型的指针变量（如果不指定下标指针默认指向数组第一个元素）
//	for (int i = 0; i < 9; i++) //计数器 循环数组的个数次
//	{
//		printf("%d ", *pa);//通过解引用打印数组成员
//		pa++;//通过指针加法移动指针
//	}
//	return 0;
//}
//
//int main() 
//{
//	char string[] = "Hellow World";
//	char* pc = string;
//	while (*pc != '\0')
//	{
//		printf("%c", *pc);
//		pc++;
//	}
//	return 0;
//}
//
//int main() 
//{
//	int arr[10] = { 0 };
//	printf("%d", &arr[9] - &arr[0]);//这里取arr成员的地址 其实就是相当于指向其地址的指针 输出结果为9表示有9个元素
//	return 0;
//}
//#include <stdlib.h>
//
//int my_stringlen(char* pc) 
//{
//	int count = 0;
//	char* start = pc;
//	while (*pc) 
//	{
//		pc++;
//		count++;
//	}
//	return count;
//}
//
//int main() 
//{
//	char st[] = "SHIT MAN";
//	char* pc = st;
//	printf("%d\n", my_stringlen(st));//输出结果和调用stringlen函数相同
//	printf("%zu", stringlen(st));
//	return 0;
//}

//int main() 
//{
//	int a = 10;
//	const int* pa = &a;
//	int* const pb = &a;
//	*pb = 20;
//	pb = pb + 1;
//	printf("pb + 1 = %p, pb = %p", pa + 1, pa);
//	int const* pc = &a;
//		return 0;
//}
//#define NDEBUG//断言总开关
//#include <assert.h>//断言头文件
//
//int main()
//{
//	int a = 0;
//	int* pa = &a;
//	assert(pa == NULL);
//	return 0;
//}

//int main() 
//{
//	int a = 10;
//	const int* pa = &a;//const在*之前 修饰整个*pa int const* pa = &a;同理 意味着指针可以指向不同的内存空间 但是解引用*pa不能改变 即不能改变相应
//  				      内存空间所存储的变量
//	pa = pa + 1;//所存储的地址可以改变
//	*pa = 20;//报错！！！对应地址的值不能被改变
//	return 0;
//}

//int main() 
//{
//	int a = 10;
//	int* const pa = &a;//const在*之后 意为pa被const修饰 表示pa所存储的地址不能被改变 而*pa可以被改变
//	                  //即可以通过解引用改变相应地址的值
//	*pa = 20;//地址存放的值可以被修改
//	pa = pa + 1;//报错！！！所存储的地址不能被改变
//	return 0;
//}

//#include <assert.h>
//#define NDEBUG
//
//int main() 
//{
//
//}
//越界访问，作用域，生命周期

//int main() 
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };//创建一个十个成员大小的数组
//	int* pa = arr;//创建指针变量
//	for (int i = 0; i <= 10; i++) //循环十一次
//	{
//		*pa = 0;//解引用 将数组成员的值赋位0
//		pa++;//移动指针 
//	}
//}

//int add(int x, int y) 
//{
//	int c = x + y;
//	return &c;//返回c的地址
//}
//
//int main() 
//{
//	int x = 10;//实参x
//	int y = 20;//实参y
//	int* pa = add(x, y);//定义一个函数将计算结果的地址传回 用一个指针接收
//	printf("&d", *pa);
//	return 0;
//}

//#include <assert.h>//使用断言必须加上头文件<assert.h>
//#define NDEBUG//断言总开关 决定是否启动断言 
//
//int main() 
//{
//	int a = 10;
//	int* pa = &a;
//	assert(pa == NULL);//判断pa是否为空指针 很显然结果为假
//	return 0;
//}
//
//#include <string.h>
//#include <assert.h>
//
//int my_stringlen(const char* pc)//用const修饰*pc保证传来的数据不被修改
//{
//	int count = 0;
//	assert(pc != NULL);//使用assert进行判断 保证指针不为空指针
//	while (*pc)
//	{
//		pc++;
//		count++;
//	}
//	return count;
//}
//
//int main()
//{
//	char st[] = "SHIT MAN";
//	char* pc = st;
//	printf("%d\n", my_stringlen(st));//输出结果和调用stringlen函数相同
//	printf("%zu", strlen(st));
//	return 0;
//}


//int main() 
//{
//	int a[10][10] = {0};
//	int* pa = a;
//	printf("%p\n", a);
//	printf("%p\n", &a[0]);
//	printf("%p\n", &a);
//	printf("%p\n", a + 1);
//	printf("%p\n", &a[0] + 1);
//	printf("%p\n", &a + 1);
//	printf("%zu", sizeof(a));
//	return 0;
//}
//void arr(int arr2[10]) 
//{
//	printf("size2 = %zd\n", sizeof(arr2) / sizeof(arr2[0]));
//	printf("%p\n", arr2);
//}
//
//int main() 
//{
//	int arr1[10] = { 0 };
//	printf("size1 = %zd\n", sizeof(arr1) /sizeof(arr1[0]));
//	arr(arr1);
//	printf("%p", arr1);
//	return 0;
//}

//void bubble(int arr[], int sz) 
//{
//	for (int i = 0; i < sz - 1; i++) 
//	{
//		int flag = 1;
//		for (int j = 0; j < sz - i - 1; j++) 
//		{
//			if (arr[j] > arr[j + 1]) 
//			{
//				int temp = arr[j + 1];
//				arr[j + 1] = arr[j];
//				arr[j] = temp;
//				flag = 0;
//			}
//		}
//		if (flag == 1)
//		{
//			break;
//		}
//	}
//}
//
//void print_arr(int arr[], int sz)
//{
//	for (int i = 0; i < sz; i++) 
//	{
//		printf("%d ", arr[i]);
//	}
//}
//
//int main() 
//{
//	int arr[10] = { 3,1,5,4,2,6,8,7,10,9 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	bubble(arr, sz);
//	print_arr(arr, sz);
//	return 0;
//}

//int main() 
//{
//	int a[2] = { 0 , 1};
//	int* pa = &a;
//	int** ppa = &pa;
//	*ppa = &a[1];
//	printf("%d", **ppa); 
//	return 0;
//}
//int main() 
//{
//	int arr[] = {1,2,3,4};
//	printf("%p\n", arr);
//	printf("%p", arr + 1);
//	
//	return 0;
//}
int main() 
{
	char* p = 'a';
	printf("%p", p);
	return 0;
}