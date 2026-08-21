#include <stdio.h>

int main(){

    char item[30] = "";
    float price = 0;
    int number = 0;

    printf("Ne almak istersin?:\n");
    scanf("%s", &item);
    printf("Fiyati nedir?:\n");
    scanf("%f", &price);
    printf("Kac tane alacaksin?:\n");
    scanf("%d", &number);

    float result = price * number;
    printf("Borcunuz %.2f TL", result);


    return 0;
}