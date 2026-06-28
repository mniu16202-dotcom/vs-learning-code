#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct stu 
{
	char name[10];
	int age;
};

int test1(const void* p1, const void* p2) 
{
	return ((struct stu*)p1)->age - ((struct stu*)p2)->age;
}

int test2(const void* p1, const void* p2) 
{
	return strcmp(((struct stu*)p1)->name, ((struct stu*)p2)->name);
}

int test3(const void* p1, const void* p2)
{
	return   sizeof(((struct stu*)p1)->name) - sizeof(((struct stu*)p2)->name);
}

void print_str(struct stu* stu, size_t sz) 
{
	for (size_t i = 0; i < sz; i++)
	{
		printf("%s, %d\n", (stu+i)->name, (stu+i)->age);
	}
}

int main() 
{
	struct stu people[3] = { {"zhangsan", 18}, {"lisi", 20 }, {"wangwu", 22 }};
	size_t sz = sizeof(people) / sizeof(people[0]);
	qsort(people, sz, sizeof(people[0]), test1);
	print_str(people, sz);
	qsort(people, sz, sizeof(people[0]), test2);
	print_str(people, sz);
	qsort(people, sz, sizeof(people[0]), test3);
	print_str(people, sz);
	return 0;
}