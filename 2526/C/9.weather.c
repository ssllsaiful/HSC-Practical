// Average Temperature of a week and Weather Classification Program

#include <stdio.h>

int main()
{
    float temperature[7];

    float avg,total = 0;
    int i;

    for (i = 0; i < 7; i++) {
        printf("Enter temperature of day %d: ", i + 1);
        scanf("%f", &temperature[i]);

        total = total+temperature[i];
    }

    avg = total / 7;
    printf("Average temperature for the week is: %.2f\n", avg);

    if(avg<27){
        printf("The weather was Cool .\n");
    }

    else if(avg<30){
        printf("The weather was Good .\n");
    }

    else if(avg<35){
        printf("The weather was HOT .\n");
    }

    else{
        printf("The weather was Very HOT .\n");
    }

    return 0;
}
