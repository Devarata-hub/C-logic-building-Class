#include <stdio.h>

enum Day { MON, TUE, WED, THU, FRI, SAT, SUN };

int main()
{
    enum Day d;

    for (d = MON; d <= SUN; d++)
    {
        if (d == MON)
            printf("0 = Monday\n");
        else if (d == TUE)
            printf("1 = Tuesday\n");
        else if (d == WED)
            printf("2 = Wednesday\n");
        else if (d == THU)
            printf("3 = Thursday\n");
        else if (d == FRI)
            printf("4 = Friday\n");
        else if (d == SAT)
            printf("5 = Saturday (Weekend)\n");
        else if (d == SUN)
            printf("6 = Sunday (Weekend)\n");
    }

    return 0;
}
