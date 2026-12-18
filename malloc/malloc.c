#include <stdio.h>
#include <stdlib.h>

int main()
{

    int *pointer = malloc(sizeof(int) * 10);

    for (int loop_progression = 0; loop_progression < 10; loop_progression++){

        pointer[loop_progression] = 10 - loop_progression;

        printf("Pointer[%d] = %d\n", loop_progression, pointer[loop_progression]);
    }

    printf("\n");

    /*
    for(int loop_progression = 0; loop_progression < 10; loop_progression++){
        printf("Pointer[%d] = %d\n", loop_progression, pointer[loop_progression]);
    }
    printf("\n");
    */ // The redundancy is for educational purposes, but it was discussed and retained.

    printf("Pointer: %p", pointer);

    free(pointer); // It's a good habit to always free up allocated memory.
    return 0;
}