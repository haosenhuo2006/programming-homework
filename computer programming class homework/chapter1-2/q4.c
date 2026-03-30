#include <stdio.h>
int main(void)
{
    char e = ' ';
    int x1 = 1, x2 = 2, x3 = 3, x4 = 4, x5 = 5, x6 = 6, x7 = 7, x8 = 8, x9 = 9;
    printf("  Nine-by-nine Multiplication Table\n");
    printf("--------------------------------------\n");
    printf("%-2c%4d%4d%4d%4d%4d%4d%4d%4d%4d\n", e, x1, x2, x3, x4, x5, x6, x7, x8, x9);
    printf("--------------------------------------\n");
    for (int i = 0; i < 9; ++i)
    {
        printf(" ");
        printf("%d", i + 1);
        for (int j = 0; j < i + 1; ++j)
        {
            int res = (i + 1) * (j + 1);
            printf("%4d", res);
        }
        printf("\n");
    }
    printf("--------------------------------------\n");
    return 0;
}