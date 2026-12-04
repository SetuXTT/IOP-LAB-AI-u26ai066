//Q.68 WRITE A FUNCTION TO READ INFORMATION OF BOOK AND DISPLAY THE INFORMATION.

#include <stdio.h>
#include <string.h>

// Define a structure to store book details
struct Book {
    char title[100];
    char author[100];
    int pages;
    float price;
};

// Function to read book information
void readBook(struct Book *b) {
    printf("Enter book title: ");
    fgets(b->title, sizeof(b->title), stdin);
    // Remove trailing newline character added by fgets
    b->title[strcspn(b->title, "\n")] = '\0';

    printf("Enter author name: ");
    fgets(b->author, sizeof(b->author), stdin);
    b->author[strcspn(b->author, "\n")] = '\0';

    printf("Enter number of pages: ");
    scanf("%d", &b->pages);

    printf("Enter book price: ");
    scanf("%f", &b->price);
}

// Function to display book information
void displayBook(struct Book b) {
    printf("\n--- Book Details ---\n");
    printf("Title  : %s\n", b.title);
    printf("Author : %s\n", b.author);
    printf("Pages  : %d\n", b.pages);
    printf("Price  : $%.2f\n", b.price);
}

int main() {
    struct Book myBook;

    // Call functions to read and display data
    readBook(&myBook);
    displayBook(myBook);

    return 0;
}
