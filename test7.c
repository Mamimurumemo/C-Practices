#include <stdio.h>

int main(){

    int dayofweek = 0;
    printf("enter a day: \n");
    scanf("%d", &dayofweek);

    switch (dayofweek) {
        case 1:
            printf("It's monday");
            break;
        case 2:
            printf("It's tuesday");
            break;
        case 3:
            printf("It's wednesday");
            break;
        default:
            printf("enter a number between 1-3");
    }



    return 0;
}