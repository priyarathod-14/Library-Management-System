#include <stdio.h>

extern int queue[], qFront, qRear;

// Search requested Book ID using binary search
void searchBookID() {
    int bookId, mid, temp;
    int low = qFront;
    int high = qRear;

    if (qFront > qRear) {
        printf("No book requests available!\n");
        return;
    }

    // Sort requested Book IDs
    for (int i = qFront; i < qRear; i++) {
        for (int j = i + 1; j <= qRear; j++) {
            if (queue[i] > queue[j]) {
                temp = queue[i];
                queue[i] = queue[j];
                queue[j] = temp;
            }
        }
    }

    printf("Enter Book ID to search: ");
    scanf("%d", &bookId);

    while (low <= high) {
        mid = (low + high) / 2;

        if (queue[mid] == bookId) {
            printf("Book ID found at position %d!\n", mid + 1);
            return;
        }
        else if (bookId < queue[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }

    printf("Book ID not found in issue requests!\n");
}