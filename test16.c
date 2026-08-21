#include <stdio.h>
#include <string.h>

int main(){

    int numbers[][3] = {{1,2,3},
                        {4,5,6},
                        {7,8,9}};

//    printf("%d ", numbers[0][0]);
//    printf("%d ", numbers[1][1]);
//    printf("%d ", numbers[0][2]);

      for (int i=0; i<3; i++) { //rows
        for (int j=0; j<3; j++) { // columns
            printf("%d ", numbers[i][j]);
      
        }
        printf("\n");
      }

      char fruits[][10] = {"Apple", "Banana", "Coconut", "Pineapple"};
      int size = sizeof(fruits) / sizeof(fruits[0]);

      for (int i=0; i<size; i++) {
        printf("\nenter a char");
        fgets(fruits[i], sizeof(fruits[i]), stdin);
        fruits[i][strcspn(fruits[i], "\n")] = '\0';
      
      }

      for (int i =0; i < size; i++) {
        printf("%s ", fruits[i]);
      }

      
    return 0;
}