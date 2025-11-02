//三位数逆序
#include <stdio.h>
int main()
{
    int A;
    printf("三位数逆序程序\n");
    printf("请输入一个三位数\n");
    scanf_s("%d", &A);
    //取个位数
    int c = A % 10;
    //检验  printf("%d", c);

    //取百位数
    int a = A / 100;
    //检验  printf("%d", a);

    //取十位数
    int b = (A / 10) % 10;
    //检验  printf("%d",  b);

    //组装
    printf("%d%d%d", c, b, a);

    return 0;
}