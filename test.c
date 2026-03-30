#include <stdio.h>
int main(void)
{
    float a, b;
    printf("一年期定期存款金额");
    scanf("%f", &a);
    printf("一年期定期存款利率(%%)");
    scanf("%f", &b);
    float rate = b / 100;
    float ans;
    ans = a * (1 + rate);
    printf("一年期满后本金和利息总额:%f\n", ans);
    return 0;
}