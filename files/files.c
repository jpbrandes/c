/*
“r” Opens a file for reading in text mode. If the file does not exist or
an error occurs while opening it, NULL is returned.

“w” Creates a file in text mode for writing. If the file already exists,
the data will be deleted and new data will be appended.

“a” Opens a text file to append new data to the
end of the file. If the file does not exist or a failure occurs while opening it,
NULL is returned.

“r+” Opens a text file for update mode, that is, for both
reading and writing

“w+” Creates a text file in update mode, meaning it is open for
both reading and writing. If the file already exists, the previous content
will be overwritten.

“a+” Opens a text file in update mode, writing new data
starting at the end of the file. If the file does not exist, it will be created.
*/

/*
FUNCTIONS TO MANIPULATE FILES

file_name = fopen("filename.txt", "r"); - The "r" is the open mode.
fclose(filename);
fputc(char, filename); - Put a character in the file.

*/

// THE FOLLOWING CODE IS A EXAMPLE

#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

int main()
{
    FILE *file;
    char character;

    file = fopen("file1.txt", "wb");
    if(file == NULL){
        perror("Error opening file1.txt for writing.");
        return 1;
    }

    printf("Type your text and press Enter to save:\n");

    while((character = getche()) != '\r'){
        fputc(character, file);
    }

    fclose(file);
    printf("\nSaved content in file1.txt: ");

    file = fopen("file1.txt", "rb");
    if(file == NULL){
        perror("Error opening file1.txt for reading.");
        return 1;
    }

    while((character = fgetc(file)) != EOF){
        putchar(character);
    }

    printf("\n");
    fclose(file);

    return 0;
}