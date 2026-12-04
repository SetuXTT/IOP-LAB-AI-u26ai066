/*Q.72 WRITE A PROGRAM TO READ INFORMATION OF 10 STUDENT AND DISPLAY THE INFORMATION OF
THOSE STUDENT WHOSE MARKS ARE GREATHER THAN 500. (PASSING ARRAY OF STRUCTURE INTO
FUNCTION)*/

#include <stdio.h>

// Define the structure for a Student
struct Student {
    int rollNo;
    char name[50];
    float marks;
};

// Function prototype
void displayTopStudents(struct Student s[], int count);

int main() {
    struct Student students[10];
    int i;

    // Read information for 10 students
    printf("Enter details for 10 students:\n");
    for (i = 0; i < 10; i++) {
        printf("\n--- Student %d ---\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &students[i].rollNo);
        
        printf("Enter Name: ");
        scanf(" %[^\n]", students[i].name); // Reads full name including spaces
        
        printf("Enter Marks: ");
        scanf("%f", &students[i].marks);
    }

    // Pass the array of structures to the function
    displayTopStudents(students, 10);

    return 0;
}

// Function to filter and display students with marks > 500
void displayTopStudents(struct Student s[], int count) {
    int i, found = 0;

    printf("\n============================================\n");
    printf("Students with Marks Greater Than 500:\n");
    printf("============================================\n");
    printf("Roll No\t\tName\t\t\tMarks\n");
    printf("--------------------------------------------\n");

    for (i = 0; i < count; i++) {
        if (s[i].marks > 500) {
            printf("%d\t\t%-20s\t%.2f\n", s[i].rollNo, s[i].name, s[i].marks);
            found = 1;
        }
    }

    if (!found) {
        printf("No student scored more than 500 marks.\n");
    }
}
