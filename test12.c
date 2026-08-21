#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <stdbool.h>

int main(){

    srand(time(NULL));

    int min = 1;
    int max = 3;
    char comp_choice[30] = "";
    bool cont = true;
    char user_choice = '\0';
    char play_again = '\0';

    while (cont) {

        int randomnum = (rand() % (max - min + 1)) + min;

        switch (randomnum) {
            case 1:
                strcpy(comp_choice, "rock");
                break;
            case 2:
                strcpy(comp_choice, "paper");
                break;
            case 3:
                strcpy(comp_choice, "scissors");
                break;
        }

        printf("Computer chose: %s\n", comp_choice);

        printf("Enter [r]ock, [p]aper, [s]cissors: ");
        scanf(" %c", &user_choice);

        if (user_choice == 'r') {
            if (strcmp(comp_choice, "rock") == 0) {
                printf("Draw!\n");
            }
            else if (strcmp(comp_choice, "paper") == 0) {
                printf("You lose!\n");
            }
            else {
                printf("You win!\n");
            }
        }
        else if (user_choice == 'p') {
            if (strcmp(comp_choice, "rock") == 0) {
                printf("You win!\n");
            }
            else if (strcmp(comp_choice, "paper") == 0) {
                printf("Draw!\n");
            }
            else {
                printf("You lose!\n");
            }
        }
        else if (user_choice == 's') {
            if (strcmp(comp_choice, "rock") == 0) {
                printf("You lose!\n");
            }
            else if (strcmp(comp_choice, "paper") == 0) {
                printf("You win!\n");
            }
            else {
                printf("Draw!\n");
            }
        }
        else {
            printf("Invalid choice!\n");
        }

        printf("Do you want to play again? [y/n]: ");
        scanf(" %c", &play_again);

        if (play_again == 'n') {
            cont = false;
        }
    }

    return 0;
}