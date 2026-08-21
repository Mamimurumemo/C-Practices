#include <stdio.h>
#include <stdbool.h>
#include <string.h>

typedef struct{
    char name[50];
    int age;
    float gpa;
    bool is_fulltime;
}Student;

void print_student(Student student);

int main(){

    Student student1 = {"cankan",24,2.55,true};
    Student student2 = {0};

    strcpy(student2.name, "Sandy");
    student2.age = 27;
    student2.gpa = 4.0;
    student2.is_fulltime = true;

    print_student(student1);
    print_student(student2);

    return 0;
}

void print_student(Student student){
     printf("%s\n", student.name);
    printf("%d\n", student.age);
    printf("%.2f\n", student.gpa);
    printf("%s\n", (student.is_fulltime) ? "Yes" : "No");
    printf("\n");
}