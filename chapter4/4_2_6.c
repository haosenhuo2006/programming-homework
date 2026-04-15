#include <math.h>
#include <stdbool.h>
#include <stdio.h>
bool isPerfectNumber(int n)
{
    if (n <= 1)
    {
        return false;
    }

    int sum = 1;
    double sqrt_n = sqrt(n);

    for (int i = 2; i <= sqrt_n; i++)
    {
        if (n % i == 0)
        {
            sum += i;
            int other_factor = n / i;
            if (other_factor != i)
            {
                sum += other_factor;
            }
        }
    }

    return sum == n;
}

int main()
{
    int num;
    int result;

    printf("请输入一个自然数进行判断: ");

    // 容错处理：检查输入是否为合法整数
    result = scanf("%d", &num);
    if (result != 1)
    {
        printf("错误：输入格式非法，请输入一个整数。\n");
        return 1;
    }

    // 逻辑执行
    if (isPerfectNumber(num))
    {
        printf("数字 %d 是一个完数。\n", num);
    }
    else
    {
        printf("数字 %d 不是完数。\n", num);
    }

    return 0;
}