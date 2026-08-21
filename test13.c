#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

int main() {

    srand(time(NULL));

    bool cont = true;
    char user_choice;
    char play_again;

    while (cont) {

        char choices[] = {'r', 'p', 's'};
        char comp_choice = choices[rand() % 3];

        printf("Enter [r]ock, [p]aper, [s]cissors: ");
        scanf(" %c", &user_choice);

        printf("Computer chose: %c\n", comp_choice);

        if (user_choice == comp_choice) {
            printf("Draw!\n");
        }
        else if (
            (user_choice == 'r' && comp_choice == 's') ||
            (user_choice == 'p' && comp_choice == 'r') ||
            (user_choice == 's' && comp_choice == 'p')
        ) {
            printf("You win!\n");
        }
        else if (
            user_choice == 'r' ||
            user_choice == 'p' ||
            user_choice == 's'
        ) {
            printf("You lose!\n");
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