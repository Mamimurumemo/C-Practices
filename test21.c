#include "stdio.h"


typedef struct {
    char model[25];
    int year;
    int price;
}Car;


int main(){

    Car cars[] = {{"Mustang", 2025, 3200},
                {"Corvette", 2026, 6800},
                {"Reanult", 2021, 2000}};

    int num = sizeof(cars) / sizeof(cars[0]);

    for (int i = 0; i<num; i++) {
        printf("%s\n %d\n %d\n", cars[i].model, cars[i].year, cars[i].price);
    
    }

    return 0;
}