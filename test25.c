 #include "stdio.h"
 #include "stdlib.h"

// calloc is very simillar to malloc but it
// sets all allocated bytes to 0 first
// slower but safer compared to malloc 

 int main(){

    int num = 0;
    printf("Enter the number of players: ");
    scanf("%d", &num);

    int* scores = calloc(num, sizeof(int));

    if (scores == NULL) {
        return 1;
    }

    for (int i= 0; i<num; i++) {
        printf("%d", scores[i]);
    
    }
    printf("\n");
    free(scores);
    scores = NULL;

    return 0;
 }