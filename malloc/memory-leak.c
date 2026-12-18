// THIS IS ONLY A DEMONSTRATION

#include <stdio.h>
#include <stdlib.h>

void memory_hog(int size){

    int *pointer = malloc(size);

}
int main()
{

    int *pointer = malloc(sizeof(int) * 10);

    for (int loop_progression = 0; loop_progression < 10; loop_progression++){

        pointer[loop_progression] = 10 - loop_progression;

        printf("Pointer[%d] = %d\n", loop_progression, pointer[loop_progression]);
    }

    printf("\n");

    printf("Pointer: %p\n", pointer);

    free(pointer); // It's a good habit to always free up allocated memory.

    printf("Memory leak shortly thereafter; check for it using system utilities.");

    for(int i = 0; i < 30; i++){
        memory_hog(128000);
    }

    return 0;
}

