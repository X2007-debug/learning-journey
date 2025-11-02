//代码比较（用if语句比大小）
//方案二
//同样是比较，却相比方案一难懂一些，显得没那么直观
#include <stdio.h>
int main()
{
	int a, b;
	printf("请输入两个整数\n");
	scanf_s("%d,%d", &a, &b);

	int max = b;
	if (a > b)
	{
		max = a;
	}
	printf("最大值是%d\n", max);
	return 0;
}