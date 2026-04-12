#include <stdio.h>

int main()
{
    printf("Calendar 2015-05\n");
    printf("--------------------------\n");
    printf("Su  Mo  Tu  We  Th  Fr  Sa\n");
    printf("--------------------------\n");

    // May 1, 2015 is a Friday (day index 5, Su=0)
    int start_day = 5;
    int days_in_month = 31;

    // Print leading spaces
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

    printf("\n--------------------------\n");
    return 0;
}