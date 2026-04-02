#include <math.h>
#include <stdbool.h>
#include <stdio.h>
void printTemplate(int year, int month, int startDay);
int getStartDay(int year, int month);
void printCalendar(int year, int month);
bool isLunarYear(int year);

void printCalendar(int year, int month)
{
    if (year < 2015 || month > 12 || month < 1)
    {
        printf("unable to print\n");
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
        if (isLunarYear(i))
        {
            sumDays += 366;
        }
        else
        {
            sumDays += 365;
        }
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
            if (isLunarYear(year))
            {
                sumDays -= 1;
            }
            else
            {
                sumDays -= 2;
            }
        }
    }
    sumDays += 1;
    return (sumDays + 4) % 7;
}

bool isLunarYear(int year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

void printTemplate(int year, int month, int startDay)
{
    printf("--------------------------\n");
    printf("Calendar %d-%d\n", year, month);
    printf("--------------------------\n");
    printf("Su  Mo  Tu  We  Th  Fr  Sa\n");
    for (int i = 0; i < startDay; ++i)
    {
        printf("    ");
    }
    int days;
    if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12)
    {
        days = 31;
    }
    else
    {
        days = 30;
    }
    if (month == 2)
    {
        days = isLunarYear(year) ? 29 : 28;
    }
    for (int i = 1; i <= days; i++)
    {
        printf("%2d  ", i);
        if ((i + startDay) % 7 == 0)
        {
            printf("\n");
        }
    }
}

int main()
{
    int year, month;
    printf("please put in the year:");
    scanf("%d", &year);
    printf("please put in the month:");
    scanf("%d", &month);
    printCalendar(year, month);
    return 0;
}