#include <stdio.h>
#include <stdlib.h>

int main()
{
    int size = 0;

    printf("Enter size: ");
    scanf("%d", &size);

    int *pointer = calloc(size, sizeof(int));

    for (int loop_progression = 0; loop_progression < size; loop_progression++){

        pointer[loop_progression] = size - loop_progression;

        printf("Pointer[%d] = %d\n", loop_progression, pointer[loop_progression]);
    }

    printf("\n");

    printf("Pointer: %p\n", pointer);

    pointer = realloc(pointer, sizeof(int) * (size + 5)); // I want to increase the size of memory by size of the integer and mutiplies by size plus 5.
    
    for (int loop_progression = size; loop_progression < (size + 5); loop_progression++){

        pointer[loop_progression] = 9;
    }

    for (int loop_progression = 0; loop_progression < (size + 5); loop_progression++){
        
        printf("Pointer[%d] = %d", loop_progression, pointer[loop_progression]);
        
    printf("\n");
    }


//  int *save = pointer;
    
    free(pointer); // It's a good habit to always free up allocated memory.

    return 0;
}
