#include <stdio.h>
#include <string.h>

int main(void) {
    char data_entry[100];
    int number;

    printf("Type numbers or 'exit' to leave:\n");

    while (scanf("%99s", data_entry) == 1 && strcmp(data_entry, "exit") != 0) {

        // Reads the text stored in ‘input’, attempts to convert it to an integer (%d), and saves it to ‘number’.
        // Returns 1 if it successfully converted one number, or 0 if it did not.
        if(sscanf(data_entry, "%d", &number) == 1){
            printf("You typed the number: %s\n", data_entry);
        } else {
            printf("%s is not a valid number. Try again or  type 'exit'.\n", data_entry);
        }
    }

    printf("Breaking the loop...\n");
    return 0;
}