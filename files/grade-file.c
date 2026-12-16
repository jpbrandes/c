#include <stdio.h>

int main(void)
{
    char url[] = "grades.txt";
    float grade, average_grade = 0.0f; // This ‘f’ ensures that the number is treated as a float literal, without being converted to any other number type (such as double).
    FILE *file;

    file = fopen(url, "w");
    if (file == NULL) {
        printf("It was not possible to open the file.\n");
        return 1;
    }

    printf("Math grade: ");
    scanf("%f", &grade);
    fprintf(file, "Math: %.2f\n", grade);
    average_grade += grade;

    printf("Physics grade: ");
    scanf("%f", &grade);
    fprintf(file, "Physics: %.2f\n", grade);
    average_grade += grade;

    printf("Chemistry grade: ");
    scanf("%f", &grade);
    fprintf(file, "Chemistry: %.2f\n", grade);
    average_grade += grade;

    average_grade /= 3.0f;
    fprintf(file, "Final grade: %.2f\n", average_grade);

    fclose(file);
    return 0;
}