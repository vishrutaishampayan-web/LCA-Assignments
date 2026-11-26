#include <stdio.h>

int main()
{
    int year, month;
    int days, firstDay;
    int day, i;
    int totalDays = 0;

    printf("Enter the year: ");
    scanf("%d", &year);

    printf("Enter the month (1-12): ");
    scanf("%d", &month);

    if (month < 1 || month > 12)
    {
        printf("Invalid month!\n");
        return 0;
    }

    if (year < 1)
    {
        printf("Invalid year!\n");
        return 0;
    }

    switch (month)
    {
        case 1:
            days = 31;
            break;

        case 2:
            if ((year % 400 == 0) ||
                (year % 4 == 0 && year % 100 != 0))
            {
                days = 29;
            }
            else
            {
                days = 28;
            }
            break;

        case 3:
            days = 31;
            break;

        case 4:
            days = 30;
            break;

        case 5:
            days = 31;
            break;

        case 6:
            days = 30;
            break;

        case 7:
            days = 31;
            break;

        case 8:
            days = 31;
            break;

        case 9:
            days = 30;
            break;

        case 10:
            days = 31;
            break;

        case 11:
            days = 30;
            break;

        case 12:
            days = 31;
            break;
    }

    for (i = 1; i < year; i++)
    {
        if ((i % 400 == 0) ||
            (i % 4 == 0 && i % 100 != 0))
        {
            totalDays = totalDays + 366;
        }
        else
        {
            totalDays = totalDays + 365;
        }
    }

    for (i = 1; i < month; i++)
    {
        switch (i)
        {
            case 1:
            case 3:
            case 5:
            case 7:
            case 8:
            case 10:
            case 12:
                totalDays = totalDays + 31;
                break;

            case 4:
            case 6:
            case 9:
            case 11:
                totalDays = totalDays + 30;
                break;

            case 2:
                if ((year % 400 == 0) ||
                    (year % 4 == 0 && year % 100 != 0))
                {
                    totalDays = totalDays + 29;
                }
                else
                {
                    totalDays = totalDays + 28;
                }
                break;
        }
    }

    firstDay = (totalDays + 1) % 7;

    printf("\n\n       Calendar - %d\n", year);
    printf("\n");

    switch (month)
    {
        case 1:
            printf("      January\n");
            break;
        case 2:
            printf("      February\n");
            break;
        case 3:
            printf("      March\n");
            break;
        case 4:
            printf("      April\n");
            break;
        case 5:
            printf("      May\n");
            break;
        case 6:
            printf("      June\n");
            break;
        case 7:
            printf("      July\n");
            break;
        case 8:
            printf("      August\n");
            break;
        case 9:
            printf("      September\n");
            break;
        case 10:
            printf("      October\n");
            break;
        case 11:
            printf("      November\n");
            break;
        case 12:
            printf("      December\n");
            break;
    }

    printf("---------------------------\n");
    printf(" Sun Mon Tue Wed Thu Fri Sat\n");
    printf("---------------------------\n");

    for (i = 0; i < firstDay; i++)
    {
        printf("    ");
    }

    for (day = 1; day <= days; day++)
    {
        printf("%4d", day);

        if ((day + firstDay) % 7 == 0)
        {
            printf("\n");
        }
    }

    printf("\n---------------------------\n");

    return 0;
}
