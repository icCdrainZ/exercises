#include <stdio.h>
#include <locale.h>

int(){
    int hour;
    printf("Type the hour in military time : \n");
    scanf("%d", &hour);

    if (hour >= 0 && hour <= 11){
        printf("The hour %d is in the morning.\n", hour);
    } 
    else if (hour >= 12 && hour <= 17){
        printf("The hour %d is in the afternoon.\n", hour);
    }
    else if (hour >= 18 && hour <= 23){
        printf("The hour %d is in the evening.\n", hour);
    }
    else{
        printf("The hour %d is invalid.\n", hour);
    }

}
