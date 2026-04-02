#include <math.h>
#include <stdbool.h>
#include <stdio.h>
bool isPrime(int n)
{
    if (n == 1)
    {
        return false;
    }
    if (n % 2 == 0)
    {
        return false;
    }
    int root = sqrt(n) + 1;
    for (int i = 0; i < root; i += 2)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int a;
    printf("please put in a number\n");
    scanf("%d", &a);
    if (isPrime(a))
    {
        printf("%d is prime number!", a);
    }
    else
    {
        printf("%d is not a prime number!", a);
    }
    return 0;
}