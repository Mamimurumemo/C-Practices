#include <stdio.h>
#include <string.h>

int main(){

    int age = 0;
    char name[50] = "";

    printf("Enter your age: \n");
    scanf("%d", &age);
    getchar();

    if (age >= 18) {
        printf("You may enter\n");
    }
    else if (age < 0) {
        printf("You haven't been born yet\n");
    }
    else if (age == 0) {
        printf("You are a baby\n");
    }

    else {
        printf("You can't enter\n");
    }

    printf("Enter your name: \n");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    if (strlen(name) == 0) {
        printf("Nope\n");
    }
    else {
        printf("Hello %s", name);
    }


    return 0;
}