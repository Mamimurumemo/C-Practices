#include "stdio.h"

int main(){
    FILE *p_file = fopen("output.txt", "w");

    char text[] = "madafaka madakafa\nkefpekfek";

    if(p_file == NULL){

    printf("Error");
    return 1;
    }

    fprintf(p_file, "%s", text);

    fclose(p_file);

    FILE *p_ffile = fopen("output.txt", "r");
    char buffer[1024] = {0};

    while (fgets(buffer, sizeof(buffer), p_file) != NULL) {
        printf("%s", buffer);
    
    }

    fclose(p_ffile);

    return 0;

}