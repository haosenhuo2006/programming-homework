#include <stdio.h>

int main()
{
    int n, m;

    scanf("%d", &n);
    scanf("%d", &m);

    // 外层循环控制行数
    for (int i = 1; i <= n; i++)
    {

        // 1. 打印左侧前导空格
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }

        // 2. 打印左侧星号部分 (2*i - 1)
        for (int j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }

        // 3. 打印中间间隔空格 (m)
        for (int j = 1; j <= m; j++)
        {
            printf(" ");
        }

        // 4. 打印右侧星号部分 (2*(n-i) + 1)
        for (int j = 1; j <= 2 * (n - i) + 1; j++)
        {
            printf("*");
        }

        // 换行进入下一行打印
        printf("\n");
    }

    return 0;
}