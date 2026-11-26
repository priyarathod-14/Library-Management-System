#include <stdio.h>
#include <stdlib.h>

// Function declarations
void addBookRequest();
void processBookRequest();
void displayBookRequests();

void searchBookID();
void bookSearchMenu();

void addReturnedBook();
void displayReturnedBooks();

void addBorrowedBook();
void displayBorrowedBooks();
void deleteBorrowedBook();

void addCategory();
void searchCategory();
void displayCategories();

void issueRequestsMenu();
void returnedBooksMenu();
void borrowedBooksMenu();
void categoriesMenu();


void main() {
    int choice;

    // Main menu
    while (1) {
        printf("\n==============================");
        printf("\n   LIBRARY MANAGEMENT SYSTEM");
        printf("\n==============================");
        printf("\n1. Book Issue Requests");
        printf("\n2. Returned Books");
        printf("\n3. Borrowed Books");
        printf("\n4. Book Categories");
        printf("\n5. Search Requested Book");
        printf("\n6. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            issueRequestsMenu();
            break;
        case 2:
            returnedBooksMenu();
            break;
        case 3:
            borrowedBooksMenu();
            break;
        case 4:
            categoriesMenu();
            break;
        case 5:
            bookSearchMenu();
            break;
        case 6:
            exit(0);
        default:
            printf("Invalid Choice!\n");
        }
    }
}

// Book issue request menu
void issueRequestsMenu() {
    int choice;

    while (1) {
        printf("\n--- BOOK ISSUE REQUESTS ---");
        printf("\n1. Add Request");
        printf("\n2. Process Request");
        printf("\n3. Display Requests");
        printf("\n4. Back");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            addBookRequest();
            break;
        case 2:
            processBookRequest();
            break;
        case 3:
            displayBookRequests();
            break;
        case 4:
            return;
        default:
            printf("Invalid Choice!\n");
        }
    }
}

// Returned books menu
void returnedBooksMenu() {
    int choice;

    while (1) {
        printf("\n--- RETURNED BOOKS ---");
        printf("\n1. Add Returned Book");
        printf("\n2. Display Recent Returns");
        printf("\n3. Back");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            addReturnedBook();
            break;
        case 2:
            displayReturnedBooks();
            break;
        case 3:
            return;
        default:
            printf("Invalid Choice!\n");
        }
    }
}

// Borrowed books menu
void borrowedBooksMenu() {
    int choice;

    while (1) {
        printf("\n--- BORROWED BOOKS ---");
        printf("\n1. Add Borrowed Book");
        printf("\n2. Display Borrowed Books");
        printf("\n3. Delete Borrowed Book");
        printf("\n4. Back");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            addBorrowedBook();
            break;
        case 2:
            displayBorrowedBooks();
            break;
        case 3:
            deleteBorrowedBook();
            break;
        case 4:
            return;
        default:
            printf("Invalid Choice!\n");
        }
    }
}

// Book categories menu
void categoriesMenu() {
    int choice;

    while (1) {
        printf("\n--- BOOK CATEGORIES ---");
        printf("\n1. Add Category");
        printf("\n2. Search Category");
        printf("\n3. Display Categories");
        printf("\n4. Back");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            addCategory();
            break;
        case 2:
            searchCategory();
            break;
        case 3:
            displayCategories();
            break;
        case 4:
            return;
        default:
            printf("Invalid Choice!\n");
        }
    }
}

// Search requested book menu
void bookSearchMenu() {
    int choice;

    while (1) {
        printf("\n--- SEARCH REQUESTED BOOK ---");
        printf("\n1. Search Book ID");
        printf("\n2. Back");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            searchBookID();
            break;
        case 2:
            return;
        default:
            printf("Invalid Choice!\n");
        }
    }
}