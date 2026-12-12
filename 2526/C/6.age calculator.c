//Age Calculator

#include <stdio.h>

int main()
{
    int birth_day, birth_month, birth_year;
    int today_day, today_month, today_year;
    int age_years, age_months;

    printf("Enter your date of birth (DD/MM/YYYY): ");
    scanf("%d/%d/%d", &birth_day, &birth_month, &birth_year);
    

    printf("Enter today's date (DD/MM/YYYY): ");
    scanf("%d/%d/%d", &today_day, &today_month, &today_year);

    age_years = today_year - birth_year;
    age_months = today_month - birth_month;

    if (today_day < birth_day) {
        age_months--;
    }

    if (age_months < 0) {
        age_months = age_months + 12;
        age_years--;
    }

    printf("Your age is =  %d years & %d months. \n", age_years, age_months);
    return 0;
}
