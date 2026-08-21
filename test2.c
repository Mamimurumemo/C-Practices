#include <stdio.h>

int main(){

    int age = 0;
    float gpa = 0.0f;
    char grade = '\0';
    char name[30] = "";

    printf("Enter your age: \n");
    scanf(" %d", &age);
    printf("You are %d years old!\n", age);
    
    printf("Enter your name\n");
    scanf(" %s", &name);
    printf("Your name is: %s",name);


    return 0;
}