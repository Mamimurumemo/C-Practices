#include <stdio.h>

void check_balance(float balance);
float deposit (float balance);
float withdraw(float balance);

int main(){

    float balance = 1000;
    int choice = 0;

    while (1) {
        printf("Select an option:\n1. Deposit Money\n2. Withdraw Money\n3. Check Balance\n4. Exit\n");
        scanf(" %d", &choice);
        if (choice == 1) {
            balance = deposit(balance);
        }
        else if (choice == 2) {
            balance = withdraw(balance);
        }
        else if (choice == 3) {
        
            check_balance(balance);
        }
        else if (choice == 4) {
            printf("Goodbye\n");
            return 0;
        }
        else {
            printf("Enter a valid option\n");
        }
    }

    return 0;
}

void check_balance(float balance){
    printf("Your current balance is %.2f TL\n", balance);
}

float deposit (float balance){
    float deposit_num = 0;
    printf("How much would you like to deposit?\n");
    scanf(" %f", &deposit_num);
    balance = balance + deposit_num;

    return balance;
}

float withdraw(float balance){

    float withdraw_num = 0;
    printf("How much would you like to withdraw?\n");
    scanf(" %f", &withdraw_num);
    if (balance - withdraw_num < 0) {
        printf("Sorry you don't have enough money for this action\n");
        
    }
    else {
        balance = balance - withdraw_num;
    }
    
    return balance;
}