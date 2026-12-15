/*
 * 1. In the function declaration / signature: int *book_counter
 *    Here, '*' is part of the variable's TYPE.
 *    - Read as: "book_counter is a pointer to an int" (i.e., it stores a
 *      memory address where an int lives).
 *    - It does not mean it is already accessing the value right now; it is
 *      only defining what the variable is.
 *
 * 2. Inside the function (in the code): *book_counter
 *    Here, '*' acts as the dereference operator (or "go to the address").
 *    - Read as: "the value stored at the address pointed to by book_counter".
 *    - Examples:
 *      * *book_counter = 0; -> goes to book_counter's memory address in
 *        main and stores 0 there.
 *      * (*book_counter)++; -> takes the value stored there and adds 1
 *        (parentheses are needed because ++ has higher precedence than *).
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
typedef struct Book{

    char book_title[100];
    char book_autor[100];
    char book_id[10];
    int book_year;

} Book;

int only_digits(const char *str) {
    if (str[0] == '\0') {
        return 0;
    }
    for (int each_index = 0; str[each_index] != '\0'; each_index++) {
        if (!isdigit((unsigned char)str[each_index])) {
            return 0;
        }
    }
    return 1;
}

int info_gathering(Book collection[], int max_books, int *book_counter) {
    *book_counter = 0;

    while (*book_counter < max_books) {
        char buffer_reader[100];

        printf("Type the book title: ");
        if (fgets(buffer_reader, sizeof(buffer_reader), stdin) == NULL) {
            break;
        }
        buffer_reader[strcspn(buffer_reader, "\n")] = '\0';
        if (strcmp(buffer_reader, "exit()") == 0) {
            break;
        }
        strcpy(collection[*book_counter].book_title, buffer_reader);

        printf("Type the book autor: ");
        if (fgets(buffer_reader, sizeof(buffer_reader), stdin) == NULL) {
            break;
        }
        buffer_reader[strcspn(buffer_reader, "\n")] = '\0';
        if (strcmp(buffer_reader, "exit()") == 0) {
            break;
        }
        strcpy(collection[*book_counter].book_autor, buffer_reader);

        int should_exit = 0;

        while (1) {
            printf("Type the book id: ");
            if (fgets(buffer_reader, sizeof(buffer_reader), stdin) == NULL) {
                should_exit = 1;
                break;
            }
            buffer_reader[strcspn(buffer_reader, "\n")] = '\0';

            if (strcmp(buffer_reader, "exit()") == 0) {
                should_exit = 1;
                break;
            }
            if (strlen(buffer_reader) >= 10) {
                printf("ID too long (max 9 digits).\n");
                continue;
            }
            if (!only_digits(buffer_reader)) {
                printf("Only numbers allowed.\n");
                continue;
            }

            strcpy(collection[*book_counter].book_id, buffer_reader);
            break;
        }

        if (should_exit) {
            break;
        }

        while (1) {
            printf("Type the book year: ");
            if (fgets(buffer_reader, sizeof(buffer_reader), stdin) == NULL) {
                should_exit = 1;
                break;
            }
            buffer_reader[strcspn(buffer_reader, "\n")] = '\0';

            if (strcmp(buffer_reader, "exit()") == 0) {
                should_exit = 1;
                break;
            }
            if (!only_digits(buffer_reader)) {
                printf("Only numbers allowed.\n");
                continue;
            }

            collection[*book_counter].book_year = atoi(buffer_reader);
            break;
        }

        if (should_exit) {
            break;
        }

        (*book_counter)++;
    }

    return *book_counter;
}

void show_books(const Book collection[], int book_counter){
    if (book_counter ==0){
        printf("\nNo book registered.\n");
        return;
    }

    printf("\n--- Registered Books ---\n");
    for (int book_show = 0; book_show < book_counter; book_show++) {
        printf("Book #%d\n", book_show + 1);
        printf("  Title : %s\n", collection[book_show].book_title);
        printf("  Author: %s\n", collection[book_show].book_autor);
        printf("  ID    : %s\n", collection[book_show].book_id);
        printf("  Year  : %d\n", collection[book_show].book_year);
    }

}

int main()
{

    Book collection[50];
    int book_counter = 0;

    info_gathering(collection, 50, &book_counter);
    show_books(collection, book_counter);
    
    return 0;
}