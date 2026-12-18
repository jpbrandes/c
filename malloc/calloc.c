/*The `malloc` function allocates a block of uninitialized memory, while the `calloc` function zeroes that memory space before allocating it. 
  It is important to understand that `malloc` can leave unused resources in memory, unlike `calloc`.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{

    int *pointer = calloc(10, sizeof(int));

    for (int loop_progression = 0; loop_progression < 10; loop_progression++){

        pointer[loop_progression] = 10 - loop_progression;

        printf("Pointer[%d] = %d\n", loop_progression, pointer[loop_progression]);
    }

    printf("\n");

    printf("Pointer: %p\n", pointer);
    
    int *save = pointer;
    
    free(pointer); // It's a good habit to always free up allocated memory.

    // This code block shows that when we use the `free` command to free up memory, it does NOT erase the contents.

    for (int loop_progression = 0; loop_progression < 10; loop_progression++){

        pointer[loop_progression] = 10 - loop_progression;

        printf("Save[%d] = %d\n", loop_progression, save[loop_progression]);
    }

    printf("\n");

    printf("Save: %p\n", save);

    return 0;
}

// Both functions are useful. However, `calloc` is simpler and provides you with cleaner memory space.