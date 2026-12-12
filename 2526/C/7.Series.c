//Series Sum Calculator using switch case


#include <stdio.h>

int main()
{
    int choice, n, i;
    int sum = 0;

    printf("Choose a series:\n");
    printf("1. 1 + 2 + 3 + ...\n");
    printf("2. 1 + 3 + 5 + ...\n");
    printf("3. 2 + 4 + 6 +...\n");
    printf("4. 1^2 + 2^2 + 3^2 + ...\n");
    printf("Enter your choice (1-4): ");

    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Enter the  last value of the series: ");
            scanf("%d", &n);
            for(i = 1; i <=n; i++) {
                sum = sum + i;
            }
            printf("Sum of the series 1 + 2 + ... + %d is: %d\n", n, sum);
            break;

        case 2:
            printf("Enter the last value of the series: ");
            scanf("%d", &n);
            for(i = 1; i<=n; i=i+2) {
                sum=sum+i;
            }
            printf("Sum of odd numbers from 1 to %d is: %d\n", n, sum);
            break;

        case 3:
            printf("Enter the last value of the series: ");
            scanf("%d", &n);
            for(i = 2; i<=n; i=i+2) {
                sum =sum+i;
            }
            printf("Sum of even numbers from 2 to %d is: %d\n", n, sum);
            break;

        case 4:
            printf("Enter the last value of the series: ");
            scanf("%d", &n);
            for(i = 1; i <= n; i++) {
                sum = sum + (i * i);
            }
            printf("Sum of squares from 1^2 to %d^2 is: %d\n", n, sum);
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}