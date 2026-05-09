#include <stdbool.h>
#include <stdio.h>

bool isPrime(int n)
{
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (int i = 3; i * i <= n; i += 2)
    {
        if (n % i == 0) return false;
    }
    return true;
}

int main()
{
    int a;
    scanf("%d", &a);
    printf("%s\n", isPrime(a) ? "true" : "false");
    return 0;
}
