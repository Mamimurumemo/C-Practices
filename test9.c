#include <stdio.h>

void happybday(char name[], int age);
int square(int num);

int main(){

    char name[] = "cankan";
    int age = 25;

    happybday(name, age);

    int x = square(2);
    int y = square(3);
    int z = square(4);

    printf("%d\n%d\n%d\n", x,y,z);

    return 0;
}

void happybday(char name[], int age){

    printf("\nHappy birthday to you!");
    printf("\nHappy birthday to you!");
    printf("\nHappy birthday to you %s!", name);
    printf("\nYou are %d years old!!\n", age);
}

int square(int num){

    return num * num;
}
