//Grade Calculator using if-else statements


#include <stdio.h>

int main()
{
    int mark;

    printf("Enter marks out of 100: ");
    scanf("%d", &mark);
    if (mark < 0 || mark > 100) {
        printf("Invalid marks \n");
        return 0;
    }

    if (mark >= 80) {
        printf("Grade: A+  GPA: 5.00\n");
    } else if (mark >= 70) {
        printf("Grade: A  GPA: 4.00\n");
    } else if (mark >= 60) {
        printf("Grade: A-  GPA: 3.50\n");
    } else if (mark >= 50) {
        printf("Grade: B  GPA: 3.00\n");
    } else if (mark >= 40) {
        printf("Grade: C  GPA: 2.00\n");
    } else if (mark >= 33) {
        printf("Grade: D  GPA: 1.00\n");
    } else {
        printf("Grade: F  GPA: 0.00\n");
    }
    return 0;
}
