#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main(){

    float price = 10.00;
    char is_student[30] = "";
    bool is_senior = false;
    int age = 0;

    printf("How old are you?\n");
    scanf("%d", &age);

    printf("Are you a student? (yes or no)\n");
    scanf("%29s", is_student);

    if (age >= 60) {
        is_senior = true;
        price = price * 0.40;

        if (strcmp(is_student, "yes") == 0) {
            price = price * 0.50;
            printf("Your total is %.2f\n", price);
        }
        else {
            printf("Your total is %.2f\n", price);
        }
    }
    else {
        is_senior = false;

        if (strcmp(is_student, "yes") == 0) {
            price = price * 0.50;
            printf("Your total is %.2f\n", price);
        }
        else {
            printf("Your total is %.2f\n", price);
        }
    }

    return 0;
}