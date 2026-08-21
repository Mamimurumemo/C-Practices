#include <stdio.h>
#include <stdbool.h>

int main(){

   int age = 25;
   float gpa = 2.55;
   double new_gpa = 2.77;
   char grade = 'A';
   // c does not have strings so we use char arrays
   char name[] = "Cankan";
   bool isOnline = true;
   int x = 1;
   int y = 5;
   int z = 0;
   int v = 11;

   //printf("I am %d years old\n", age);
   //printf("My gpa is %.2f\n", gpa);
   //printf("My new gpa is %lf\n", new_gpa);
   //printf("%.2lf\n", new_gpa);
   //printf("My grade is %c\n", grade);
   //printf("My name is %s\n", name);
   //printf("%d\n", isOnline);
   z = x + y;
   printf("%d\n", z);
   z= v % y;
   printf("%d\n", z);
   z = v / x;
   printf("%d\n", z);


   if(isOnline){
        printf("You are online\n");
        isOnline = false;
   }

   else{
        printf("You are offline\n");
        isOnline = true;
   }
   printf("%d\n", isOnline);

    return 0;
}