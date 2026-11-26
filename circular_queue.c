#include <stdio.h>
#define SIZE 5

int circularQueue[SIZE];
int cFront = -1;
int cRear = -1;

// Add a returned book
void addReturnedBook() {
    int bookId;
    int next;

    printf("Enter Returned Book ID: ");
    scanf("%d", &bookId);

    if (cFront == -1) {
        cFront = 0;
        cRear = 0;
    }
    else {
        next = (cRear + 1) % SIZE;

        if (next == cFront)
            cFront = (cFront + 1) % SIZE;
        cRear = next;
    }

    circularQueue[cRear] = bookId;
    printf("Book return added.\n");
}

// Display recent returned books
void displayReturnedBooks() {
    if (cFront == -1) {
        printf("No returned books.\n");
        return;
    }

    printf("Recent Returned Books: ");
    int i = cFront;

    while (1) {
        printf("%d ", circularQueue[i]);

        if (i == cRear)
            break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}