#include <stdio.h>

int main(void)
{
    double a, b;
    scanf("%lf", &a);
    scanf("%lf", &b);
    printf("%.2f\n", a * (1 + b / 100));
    return 0;
}
