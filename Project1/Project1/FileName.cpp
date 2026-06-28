#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

#include <stdio.h>
void main()
{
	int sum, i, n;
	int flag;
	for (sum = 0, i = 1;i <= 100;i++)
	{
		flag = 1;
		for (n = 2;n < i;n++)
		{
			if (i % n == 0)
			{
				flag = 0;
				break;
			}
			else
			{
				flag = 1;
			}
		}
		if (flag == 1)
		{
			sum = sum + i;
		}
	}
	printf("%d", sum);
}
//求1-100的素数求和 输出