#include <stdio.h>

typedef char string[50] ;
typedef char initials[3] ;

int main(){

    string name = "canki kanki";

    printf("%s", name);

    initials user1 = "BC";
    initials user2 = "BY";
    initials user3 = "CU";
    initials user4 = "SY";

    printf("%s\n", user1);
    printf("%s\n", user2);
    printf("%s\n", user3);
    printf("%s\n", user4);
    
    int number = 8;

    printf("%d is %s", number, (number % 2 == 0) ? "even" : "odd");

    return 0;
}