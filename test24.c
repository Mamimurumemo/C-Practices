#include "stdio.h"
#include <stdlib.h>

// malloc is used to create arrays
// that allocates dnamic memory values

int main(){

    int num = 0;
    printf("Enter a the number of grades: ");
    scanf("%d", &num);
    
    char *grades = malloc(num * sizeof(char));

    if(grades == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i =1; i < num; i++) {
        printf("Enter grade #%d", i);
        scanf(" %c", &grades[i]);
    }

    for (int i = 0; i<num; i++) {
        printf("\n%c ", grades[i]);
    
    }

    free(grades);
    grades = NULL;

    return 0;
}