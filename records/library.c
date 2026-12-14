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

int main()
{

    Book collection[50];

    int book_counter = 0;
    while (book_counter < 50) {

        char buffer_reader[100];

        printf("Type the book title: ");
        fgets(buffer_reader, 100, stdin);
        buffer_reader[strcspn(buffer_reader, "\n")] = '\0';
        if (strcmp(buffer_reader, "exit()") == 0) {
            break;
        }
        strcpy(collection[book_counter].book_title, buffer_reader);

        printf("Type the book autor: ");
        fgets(buffer_reader, 100, stdin);
        buffer_reader[strcspn(buffer_reader, "\n")] = '\0';
        if (strcmp(buffer_reader, "exit()") == 0) {
            break;
        }
        strcpy(collection[book_counter].book_autor, buffer_reader);

        int should_exit = 0;

        while (1) {
            printf("Type the book id: ");
            fgets(buffer_reader, 100, stdin);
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

            strcpy(collection[book_counter].book_id, buffer_reader);
            break;
        }

        if (should_exit) {
            break;
        }

        while (1) {
            printf("Type the book year: ");
            fgets(buffer_reader, 100, stdin);
            buffer_reader[strcspn(buffer_reader, "\n")] = '\0';

            if (strcmp(buffer_reader, "exit()") == 0) {
                should_exit = 1;
                break;
            }
            if (!only_digits(buffer_reader)) {
                printf("Only numbers allowed.\n");
                continue;
            }

            collection[book_counter].book_year = atoi(buffer_reader);
            break;
        }

        if (should_exit) {
            break;
        }

        book_counter++;
    }

    printf("\n--- Registered Books ---\n");
    for(int book_show = 0; book_show < book_counter; book_show++){
        printf("Book #%d\n", book_show + 1);
        printf("  Title : %s\n", collection[book_show].book_title);
        printf("  Author: %s\n", collection[book_show].book_autor);
        printf("  ID    : %s\n", collection[book_show].book_id);
        printf("  Year  : %d\n", collection[book_show].book_year);    
    }
    return 0;
}