#include <stdio.h>

int main(void)
{
    printf("  Nine-by-nine Multiplication Table\n");
    printf("--------------------------------------\n");
    printf("  ");
    for (int j = 1; j <= 9; j++)
        printf("%4d", j);
    printf("\n");
    printf("--------------------------------------\n");
    for (int i = 1; i <= 9; i++)
    {
        printf("%2d", i);
        for (int j = 1; j <= i; j++)
            printf("%4d", i * j);
        printf("\n");
    }
    printf("--------------------------------------\n");
    return 0;
}
