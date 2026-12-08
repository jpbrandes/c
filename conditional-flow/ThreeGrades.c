#include <stdio.h>

double grades_reciever(double grade1, double grade2, double grade3){

    printf("Enter the first grade: ");
    scanf("%lf", &grade1);
    printf("Enter the second grade: ");
    scanf("%lf", &grade2);
    printf("Enter the third grade: ");
    scanf("%lf", &grade3);

    printf("Your grades are: %2.lf - %2.lf - %2.lf.\n", grade1, grade2, grade3);

    double average_grade = (grade1 + grade2 + grade3) / 3;

    if (average_grade >= 7.0) {
        printf("Passed! Your grade is: %2.lf\n", average_grade);
    } else if (average_grade >= 5.0) {
        printf("Recovery! Your grade is: %2.lf\n", average_grade);
    } else {
        printf("Failed! Your grade is: %.2f\n", average_grade);
    }

}

int main() {

    double grade1, grade2, grade3;

    grades_reciever(grade1, grade2, grade3);

    return 0;
}
