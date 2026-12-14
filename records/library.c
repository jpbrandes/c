#include <stdio.h>
#include <string.h>

typedef struct Book{

    char book_title[100];
    char book_autor[100];
    char book_id[10];
    int book_year;

} Book;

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

        printf("Type the book id: ");
        fgets(buffer_reader, 100, stdin);
        buffer_reader[strcspn(buffer_reader, "\n")] = '\0';
        if (strcmp(buffer_reader, "exit()") == 0) {
            break;
        }
        buffer_reader[9] = '\0';
        strcpy(collection[book_counter].book_id, buffer_reader);

        printf("Type the book year: ");
        if (scanf("%d", &collection[book_counter].book_year) != 1) {
            fgets(buffer_reader, 100, stdin);
            buffer_reader[strcspn(buffer_reader, "\n")] = '\0';
            if (strcmp(buffer_reader, "exit()") == 0) {
                break;
            }
        }

        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {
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