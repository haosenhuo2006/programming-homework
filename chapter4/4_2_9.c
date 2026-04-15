#include <stdio.h>

long long GetResult(int n, int k)
{

    if (k < 0 || k > n)
        return 0;
    if (k == 0 || k == n)
        return 1;

    if (k > n / 2)
        k = n - k;

    long long res = 1;
    for (int i = 1; i <= k; ++i)
    {
        res = res * (n - i + 1) / i;
    }
    return res;
}

int main()
{
    int n, k;

    printf("请输入 n 和 k (用空格隔开): ");

    if (scanf("%d %d", &n, &k) != 2)
    {
        printf("错误：输入格式非法，请输入两个整数。\n");
        return 1;
    }

    if (n < 0)
    {
        printf("错误：n 不能为负数。\n");
        return 1;
    }

    if (k < 0 || k > n)
    {
        printf("结果：0 (k 必须在 0 到 n 之间)\n");
    }
    else
    {
        long long finalRes = GetResult(n, k);
        printf("组合数 C(%d, %d) 的结果是: %lld\n", n, k, finalRes);
    }

    return 0;
}