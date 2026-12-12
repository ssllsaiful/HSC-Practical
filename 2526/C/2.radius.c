// Finding the area and perimeter of a circle from its radius

#include <stdio.h>
#define PI 3.1416

int main()
{
    float radius;
    float area;
    float perimeter;

    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    area = PI * radius * radius;
    perimeter = 2 * PI * radius;

    printf("\n\nArea of the circle: %.2f\n\n", area);
    printf("Perimeter of the circle: %.2f\n", perimeter);

    return 0;
}