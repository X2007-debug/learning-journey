//代码比较（用if语句比大小）
//方案一
#include <stdio.h>
int main()
{
    int a, b;
    printf("请输入两个整数\n");
    scanf_s("%d,%d", &a, &b);

    int max = 0;
    if (a > b)
    {
        max = a;
    }
    else
    {
        max = b;
    }

    printf("最大值是%d\n", max);
    return 0;
}

