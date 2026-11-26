#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int qFront = 0;
int qRear = -1;

// Add a book issue request
void addBookRequest() {
    int bookId;

    if (qRear == SIZE - 1) {
        printf("Queue is full!\n");
        return;
    }

    printf("Enter Book ID: ");
    scanf("%d", &bookId);

    queue[++qRear] = bookId;
    printf("Book issue request added.\n");
}

// Process the first request
void processBookRequest() {
    if (qFront > qRear) {
        printf("Queue is empty!\n");
        return;
    }

    printf("Book ID %d processed.\n", queue[qFront]);
    qFront++;
}

// Display pending requests
void displayBookRequests() {
    if (qFront > qRear) {
        printf("Queue is empty!\n");
        return;
    }

    printf("Book Issue Requests: ");

    for (int i = qFront; i <= qRear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}