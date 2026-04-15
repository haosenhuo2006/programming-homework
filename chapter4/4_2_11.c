#include <math.h>
#include <stdbool.h>
#include <stdio.h>

int getDigitSum(int n)
{
    if (n < 0)
    {
        return -1;
    }
    int sum = 0;
    int record = n;
    while (record > 0)
    {
        int digit = record % 10;
        record /= 10;
        sum += digit;
    }
    return sum;
}

int main()
{
    int n;
    scanf("%d", &n);
    int res = getDigitSum(n);
    if (res == -1)
    {
        return 1;
    }
    printf("%d", res);
    return 0;
}