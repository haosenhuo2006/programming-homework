#include <stdio.h>
int main(void)
{
    int n, m;
    scanf("%d", &n);
    scanf("%d", &m);
    char c = '*';
    char e = ' ';
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < 3 * n + m - 1 - i; ++j)
        {
            if (j < n - i - 1)
            {
                printf("%c", e);
            }
            else if (j >= n - i - 1 && j < n + i)
            {
                printf("%c", c);
            }
            else if (j >= n + i && j < n + i + m)
            {
                printf("%c", e);
            }
            else
            {
                printf("%c", c);
            }
        }
        printf("\n");
    }
    return 0;
}