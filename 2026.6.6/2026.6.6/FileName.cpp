#include <stdio.h>

//int main() 
//{
//	int* pa, * pb, x;
//	pa = &x;
//	pb = pa;
//	printf("%p %p\n", pa, pb);
//	//printf("%p %p\n", &pa, &pb);
//	printf("%zu", sizeof('a'));
//	return 0;
//}
//int main() 
//{
//	int a;
//	int arr[10];
//	int(*pa)[10] = &arr;//指向整个数组 此时arr数组名表示整个数组 相同的情况还在sizeof中
//	int* pb = &arr[0];
//	printf("%p, %p\n", pa, pb);
//	printf("%p %p\n", pa + 1, pb + 1);
//	printf("%p\n", &((&a)[0]));
//	printf("%p", &((&a)[1]));
//	return 0;
//}

int main()
{
	int a[4] = { 1,2,3,4 };
	printf("%zu\n", sizeof(*a));
	return 0;
}