//Summation program 

#include <stdio.h>

int main(void)
{
    int value1;
    int value2;

    printf("Enter the value of 1st number\n");
    printf("Please ensure that 1st value is greater than 2nd value: ");
    scanf("%d", &value1);
    printf("Enter the value of 2nd number: ");
    scanf("%d", &value2);
    printf("Addition of %d and %d is : %d\n", value1, value2, value1 + value2);
    printf("Subtraction of %d and %d is : %d\n", value1, value2, value1 - value2);
    printf("Multiplication of %d and %d is : %d\n", value1, value2, value1 * value2);
    if (value2 != 0) {
        printf("Division of %d and %d is : %d\n", value1, value2, value1 / value2);
        printf("Modulus of %d and %d is : %d\n", value1, value2, value1 % value2);
    } else {
        printf("Division and Modulus are not possible because 2nd value is 0\n");
    }

    return 0;
}
