//Temperature conversion program


#include <stdio.h>

int main(void)
{
    float fahrenheit;
    float celsius;
    float kelvin;

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    celsius = (fahrenheit - 32.0) * 5.0 / 9.0;
    kelvin = celsius + 273.15;
    printf("Conversion Result shown below:\n");
    printf("Celsius: %.2f C\n", celsius);
    printf("Kelvin: %.2f K\n", kelvin);
    return 0;
}
