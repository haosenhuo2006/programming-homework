#include <stdio.h>

/**
 * 递归计算组合数 C(n, k)
 * 纯递归逻辑版：不使用额外数组，通过逻辑剪枝优化
 */
long long getresult(int n, int k)
{
    // 1. 基础逻辑剪枝：k 为 0 或 k 等于 n 时，结果必然为 1
    if (k == 0 || k == n)
    {
        return 1;
    }

    // 2. 进一步剪枝：如果 k 为 1，结果必然为 n
    // 这能减少大量递归到 0 的无效层次
    if (k == 1)
    {
        return (long long)n;
    }

    if (k > n / 2)
    {
        k = n - k;
    }

    return getresult(n - 1, k) + getresult(n - 1, k - 1);
}

int main()
{
    int n, k;

    printf("请输入 n 和 k: ");

    // 容错处理：确保拿到两个整数
    if (scanf("%d %d", &n, &k) != 2)
    {
        printf("input is wrong, please try again\n");
        return 1;
    }

    // 逻辑容错：n 必须大于 0，k 必须在 0 和 n 之间
    if (n <= 0 || k < 0 || k > n)
    {
        printf("input is wrong, please try again\n");
        return 1;
    }

    // 执行计算
    long long res = getresult(n, k);

    // 结果输出：使用 %lld 匹配 long long
    printf("the result of C(%d, %d) is %lld\n", n, k, res);

    return 0;
}