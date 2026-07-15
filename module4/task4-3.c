#include <string.h>
#include <stdio.h>

#define MAX_TITLE 30
#define MAX_AUTHOR 30

struct Book {
    char title[MAX_TITLE + 1];
    char author[MAX_AUTHOR + 1];
    float price;
};

int main(void) {
    struct Book book;
    printf("Enter book title: \n");
    fgets(book.title, sizeof(book.title), stdin);
    book.title[strcspn(book.title, "\n")] = '\0'; 
    printf("Enter author's name: \n");
    fgets(book.author, sizeof(book.author), stdin);
    book.author[strcspn(book.author, "\n")] = '\0';
    printf("Enter book price: \n");
    scanf("%f", &book.price);
    printf("\n%-30s %-30s Price\n", "Title", "Author");
    printf("%-30s %-30s %.2f\n", book.title, book.author, book.price);
    return 0;
}