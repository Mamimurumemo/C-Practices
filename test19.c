#include <stdio.h>

typedef enum{
    SUCCESS, FAILURE, PENDING
}Status;

void connectStatus(Status status);

typedef enum{
    sunday=1, monday=2, tuesday=3, wednesday=4, thursday=5, friday=6, saturday=7
}Day;

int main(){

    Day today = sunday;
    printf("%d", today);

    if (today == sunday || today == saturday) {
        printf("\nIt's the weekend");
    
    }
    else{
        printf("\nIt's a weekday");
    }

    Status status = SUCCESS;

    connectStatus(status);

    return 0;
}

void connectStatus(Status status){

    switch (status) {
        case SUCCESS:
            printf("\nConnection was successfull\n");
            break;
        case FAILURE:
            printf("Could not connect\n");
            break;
        case PENDING:
            printf("Connecting..\n");
            break;    
    }
}