#include <math.h>
#include <stdbool.h>
#include <stdio.h>
int gcd(int a, int b)
{
    while (b != 0)
    {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main()
{
    int a, b;
    printf("please put in the first number:\n");
    scanf("%d", &a);
    printf("please put in the second number:\n");
    scanf("%d", &b);
    int res = gcd(a, b);
    printf("the gcd of %d and %d is %d", a, b, res);

    return 0;
}