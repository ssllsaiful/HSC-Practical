#include <stdio.h>

int main()
{
    int number,i;
    int count=0;

    printf("Enter an integer value: ");
    scanf("%d", &number);


    for (i=1; i<=number; i++) {
        if(number%i==0){
            count++;
        }
    }

    if(count==2){
        printf("%d is a prime number.\n", number);
    }
    else{
        printf("%d is not a prime number.\n", number);
    }
    return 0;
}
