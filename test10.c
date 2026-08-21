#include <stdio.h>
#include <string.h>
#include <synchapi.h>
#include <windows.h> //windows
// #include <unistd.h> linux and mac

int main(){

    char name[50] = "";
    
    printf("Enter your name:");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    while (strlen(name) == 0) {
        printf("Name can't be empty!\n");
        printf("Enter your name: \n");
        fgets(name, sizeof(name), stdin);
        name[strcspn(name, "\n")] = '\0';
    
    }

    for (int i =10; i >=0; i--) {
        Sleep(500);

        if (i == 5) {
            continue;
        
        }
        else if (i == 2) {
            break;
        
        }

        printf("%d\n", i);
    
    }

    for (int i = 1; i <=10 ; i++) {
        for (int j = 1; j <=10 ; j++) {
            printf("%3d ", i * j);
        }
        printf("\n");
    }

    return 0;
}