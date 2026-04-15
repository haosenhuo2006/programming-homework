#include <stdio.h>

int main()
{
    int year = 2015;
    int month = 5;
    int days_in_month = 31;

    int start_day = 5;

    printf("Calendar %d-%02d\n", year, month);
    printf("--------------------------\n");
    printf("Su  Mo  Tu  We  Th  Fr  Sa\n");
    printf("--------------------------\n");

    for (int i = 0; i < start_day; i++)
    {
        printf("    ");
    }

    for (int day = 1; day <= days_in_month; day++)
    {
        printf("%2d  ", day);

        if ((day + start_day) % 7 == 0)
        {
            printf("\n");
        }
    }
    if ((days_in_month + start_day) % 7 != 0)
    {
        printf("\n");
    }
    printf("--------------------------\n");

    return 0;
}