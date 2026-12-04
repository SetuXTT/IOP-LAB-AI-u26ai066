/*Q.69 WRITE A FUNCTION TO READ INFORMATION OF BOOK AND DISPLAY THE INFORMATION USING POINTER TO 
STRUCTURE.*/

#include <stdio.h>

// Define the structure for a Book
struct Book {
    char title[100];
    char author[100];
    int pages;
    float price;
};

// Function to read book information using a structure pointer
void readBook(struct Book *b) {
    printf("Enter Book Title: ");
    scanf(" %[^\n]", b->title);  // Reads string with spaces

    printf("Enter Author Name: ");
    scanf(" %[^\n]", b->author);

    printf("Enter Number of Pages: ");
    scanf("%d", &b->pages);

    printf("Enter Price: ");
    scanf("%f", &b->price);
}

// Function to display book information using a structure pointer
void displayBook(const struct Book *b) {
    printf("\n--- Book Details ---\n");
    printf("Title  : %s\n", b->title);
    printf("Author : %s\n", b->author);
    printf("Pages  : %d\n", b->pages);
    printf("Price  : %.2f\n", b->price);
}

int main() {
    struct Book myBook;

    // Pass the address of the structure variable to the functions
    readBook(&myBook);
    displayBook(&myBook);

    return 0;
}