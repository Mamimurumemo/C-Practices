#include <stdio.h>

int main(){

    int numbers[] = {10, 20, 30, 40};
    char grades[] = {'A', 'B', 'C', 'D', 'F'};
    char name[] = "Cmpe 101";
    int scores[5]= {0};

    printf("%d\n", numbers[1]);
    printf("%c\n", grades[3]);
    printf("%c\n", name[2]);

    int size = sizeof(grades) / sizeof(grades[0]);

    for (int i = 0; i<size; i++) {
        printf("%c ", grades[i]);
    
    }

    for (int i = 0; i<sizeof(scores) / sizeof(scores[0]); i++) {
        printf("\nEnter a score\n");
        scanf("%d", &scores[i]);
    }

    for (int i = 0; i<sizeof(scores) / sizeof(scores[0]); i++) {
        printf("%d ", scores[i]);
    
    }

    return 0;
}