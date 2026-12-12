#include <stdio.h>

int main()
{
    int number;
    long long temp_value, factorial = 1;
    printf("Enter a number to find its factorial: ");
    scanf("%d", &number);

    for (int i = 1; i <= number; i++) {
        temp_value = factorial;
        factorial =factorial * i;
        printf("Factorial Series of %d * %lld = %lld\n", i, temp_value, factorial);
    }

    printf("Factorial of %d is %lld\n", number, factorial);
    return 0;
}
