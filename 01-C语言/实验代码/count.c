//（有范围的）正整数数数程序
#include <stdio.h>
int main()
{
    printf("正整数数数程序\n");
    int x;
    int n = 0;
    printf("请输入一个正整数\n");
    scanf_s("%d", &x);
    n++;
    x = x / 10;
    while (x > 0)
    {
        n++;
        x = x / 10;
    }
    printf("你输入的是一个%d位正整数\n", n);
    return 0;
}