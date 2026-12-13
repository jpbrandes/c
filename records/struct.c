#include <stdio.h>
#include <string.h>

// A struct is a collection of information about a category or entity

struct Student{
    // Each item in a struct its called member
    char name[50];
    char id[50];
    int age; 
    float grades[3];
    };

int main()
{

    // To access a member you use a dot
    struct Student john;
    {

    strcpy(john.name, "John");
    strcpy(john.id, "1922132");
    john.age = 40;
    john.grades[0] = 9;
    john.grades[1] = 8;
    john.grades[2] = 9;
        
    printf("Student name: %s - Student id: %s.\n", john.name, john.id);
    printf("Student grades: ");

    // This loop is to check all the index of john.grades
        for(int allGrades = 0; allGrades < 3; allGrades++){
            printf("%2.f ", john.grades[allGrades]); 
        }
    };

}