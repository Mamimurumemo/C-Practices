#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    srand(time(NULL)); //seed of rand

    int min = 1;
    int max = 20;

    int randomnum = (rand() % (max - min + 1)) + min;

    if (randomnum == 20) {
        printf("Critical success!");
    }
    else if (randomnum == 1) {

        printf("Critical fail!");
    
    }

    else {
        printf("%d", randomnum);
    }

    return 0;
}