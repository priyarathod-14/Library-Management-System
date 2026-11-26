#include <stdio.h>
#include <stdlib.h>

// Node for borrowed book list
struct node {
    int bookId;
    struct node *next;
};

struct node *head = NULL;

// Add a borrowed book
void addBorrowedBook() {
    int bookId;
    struct node *newNode = (struct node *)malloc(sizeof(struct node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter Book ID: ");
    scanf("%d", &bookId);

    newNode->bookId = bookId;
    newNode->next = NULL;

    if (head == NULL)
        head = newNode;
    else {
        struct node *temp = head;

        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
    printf("Book added to borrowed list.\n");
}

// Display borrowed books
void displayBorrowedBooks() {
    struct node *temp = head;

    if (head == NULL) {
        printf("Borrowed book list is empty!\n");
        return;
    }

    printf("Borrowed Books:\n");

    while (temp != NULL) {
        printf("Book ID: %d\n", temp->bookId);
        temp = temp->next;
    }
}

// Delete a borrowed book
void deleteBorrowedBook() {
    int bookId;

    if (head == NULL) {
        printf("Borrowed book list is empty!\n");
        return;
    }

    printf("Enter Book ID to remove: ");
    scanf("%d", &bookId);

    if (head->bookId == bookId) {
        struct node *temp = head;
        head = head->next;
  
        free(temp);
        printf("Book removed from borrowed list.\n");
        return;
    }

    struct node *temp = head;

    while (temp->next != NULL && temp->next->bookId != bookId)
        temp = temp->next;

    if (temp->next == NULL)
        printf("Book not found!\n");
    else {
        struct node *deleteNode = temp->next;
        temp->next = deleteNode->next;
        free(deleteNode);

        printf("Book removed from borrowed list.\n");
    }
}