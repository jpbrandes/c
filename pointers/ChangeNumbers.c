#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a; // Store the value at the address pointed to by 'a'
    *a = *b;       // Write the value from 'b' into the address pointed to by 'a'
    *b = temp;     // Write the saved value into the address pointed to by 'b'
}

int main(void) {
    int x = 5;
    int y = 9;

    printf("Before: x = %d, y = %d\n", x, y);

    swap(&x, &y); // Pass the memory addresses of x and y. The thing is, if we just passed the variable name, it would literally receive the values of the variables; pointers work with addresses, not with direct values.

    printf("After:  x = %d, y = %d\n", x, y);

    return 0;
}