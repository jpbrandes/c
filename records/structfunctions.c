#include <stdio.h>
#include <string.h>

typedef struct{ 
    char name[50];
    char id[50];
    int age; 
    float grades[3];
    } Student; // The typedef declaration provides a way to declare an identifier as a type alias, to be used to replace a possibly complex type name
 
void print_student(Student student){ // The variable `student` (without the capital “S”) is used to retrieve data from the struct, such as `student.id` or `student.name`

    // To access a member you use a dot
    printf("Student name: %s - Student id: %s.\n", student.name, student.id);
    printf("Student grades: ");

    // This loop is to check all the index of s.grades
    for(int allGrades = 0; allGrades < 3; allGrades++){
        printf("%2.f ", student.grades[allGrades]); 
    }
    printf("\n");

}

int main()
{
    Student john; // Note that I no longer need to type “struct”; I just need to type the name we gave the struct

    strcpy(john.name, "John");
    strcpy(john.id, "1922132");
    john.age = 40;
    john.grades[0] = 9;
    john.grades[1] = 8;
    john.grades[2] = 9;

    print_student(john);

    return 0;
}