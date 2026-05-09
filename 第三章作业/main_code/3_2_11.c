#include <stdbool.h>
#include <stdio.h>

bool isLeapYear(int year);
int getStartDay(int year, int month);
void printCalendar(int year, int month);
void printTemplate(int year, int month, int startDay);

void printCalendar(int year, int month)
{
    if (year < 2015 || month < 1 || month > 12)
    {
        return;
    }
    int startDay = getStartDay(year, month);
    printTemplate(year, month, startDay);
}

int getStartDay(int year, int month)
{
    long sumDays = 0;
    for (int i = 2015; i < year; ++i)
    {
        sumDays += isLeapYear(i) ? 366 : 365;
    }
    for (int i = 1; i < month; ++i)
    {
        if (i == 1 || i == 3 || i == 5 || i == 7 || i == 8 || i == 10 || i == 12)
        {
            sumDays += 31;
        }
        else
        {
            sumDays += 30;
        }
        if (i == 2)
        {
            sumDays -= isLeapYear(year) ? 1 : 2;
        }
    }
    return (int)((sumDays + 4) % 7);
}

bool isLeapYear(int year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

void printTemplate(int year, int month, int startDay)
{
    int days;
    if (month == 1 || month == 3 || month == 5 || month == 7 ||
        month == 8 || month == 10 || month == 12)
    {
        days = 31;
    }
    else if (month == 2)
    {
        days = isLeapYear(year) ? 29 : 28;
    }
    else
    {
        days = 30;
    }

    printf("Calendar %d-%d\n", year, month);
    printf("--------------------------\n");
    printf("Su  Mo  Tu  We  Th  Fr  Sa\n");
    printf("--------------------------\n");

    for (int i = 0; i < startDay; ++i)
    {
        printf("    ");
    }
    for (int i = 1; i <= days; i++)
    {
        printf("%2d  ", i);
        if ((i + startDay) % 7 == 0)
        {
            printf("\n");
        }
    }
    printf("\n--------------------------\n");
}

int main()
{
    int year, month;
    scanf("%d %d", &year, &month);
    printCalendar(year, month);
    return 0;
}
