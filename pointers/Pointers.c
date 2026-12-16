// Pointer is pointing directly to a memory address.

#include <stdio.h>

int main()
{
    int variable = 15;
    int *pointer; // Point is declared with a *.

    pointer = &variable; // Pointing to variable address. A pointer points to the memory address.

    printf("Variable content = %d\n", variable); // Just the content.
    printf("Variable address = %p\n", &variable);  // Variable address.

    printf("Variable content pointed by ptr = %d\n", *pointer); // Content pointed to the pointer. I can change the value of the variable using dereference.
    printf("Variable address pointed by ptr = %p\n", pointer);  // Address pointed by pointer.

    printf("pointer address = %p\n", &pointer); // Address of the pointer

    printf("--------------\n");

    *pointer = 73;

    printf("Variable content = %d\n", variable);
    printf("Variable address = %p\n", &variable); 

    printf("Variable content pointed by ptr = %d\n", *pointer);
    printf("Variable address pointed by ptr = %p\n", pointer); 
    
    printf("pointer address = %p\n", &pointer);
    
    return 0;
}

// Pointers:
// *ptr: represents the content of the variable address that ptr points to.
// ptr: represents the memory address of the variable.
// &ptr: represents the address of the pointer itself.

// Notes

/*
- 1. In the function declaration / signature: type *ptr
-    Here, '*' is part of the variable's TYPE.
-    - Read as: "ptr is a pointer to a type" (i.e., it stores a memory
-      address where a value of that type lives).
-    - It does not mean it is already accessing the value right now; it is
-      only defining what the variable is.
 *
- 2. Inside the function (in the code): *ptr
-    Here, '*' acts as the dereference operator (or "go to the address").
-    - Read as: "the value stored at the address pointed to by ptr".
-    - Examples:
-      * *ptr = value; -> goes to the memory address pointed to by ptr
-        and puts 'value' there.
-      * (*ptr)++; -> takes the value stored there and adds 1
-        (parentheses are needed because ++ has higher precedence than *).
 */

 /*
- type *ptr (declaration): is a pointer that stores the memory address
-   of a value of that type (it does not store the value itself, it stores
-   the address where the value is).
 *
- *ptr (used in the code): accesses the value stored at that memory
-   address (you can both read/display this value and modify it).
 *
- &variable: gets the memory address of the variable.
 */

 //TIP: