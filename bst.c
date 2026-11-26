#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Node for BST
struct node {
    struct node *left;
    char category[50];
    struct node *right;
};

struct node *root = NULL;
int count = 0;

// Add a book category
void addCategory() {
    char category[50];
    struct node *temp;
    struct node *newNode;

    printf("Enter Category: ");
    scanf("%s", category);

    newNode = (struct node *)malloc(sizeof(struct node));

    strcpy(newNode->category, category);
    newNode->left = NULL;
    newNode->right = NULL;

    temp = root;

    if (root == NULL) {
        root = newNode;
    }
    else {
        while (1) {
            if (strcmp(category, temp->category) < 0) {
                if (temp->left == NULL) {
                    temp->left = newNode;
                    break;
                }
                temp = temp->left;
            }
            else {
                if (temp->right == NULL) {
                    temp->right = newNode;
                    break;
                }
                temp = temp->right;
            }
        }
    }

    printf("Category added to BST.\n");
}

// Search for a category
void searchCategory() {
    char category[50];
    struct node *temp = root;
    int i = 1;

    printf("Enter Category to search: ");
    scanf("%s", category);

    while (temp != NULL) {
        if (strcmp(category, temp->category) == 0) {
            printf("Category found at position %d!\n", i);
            return;
        }
        else if (strcmp(category, temp->category) < 0)
            temp = temp->left;
        else
            temp = temp->right;

        i++;
    }

    printf("Category not found!\n");
}

// Preorder traversal
void preorder(struct node *temp) {
    if (temp == NULL)
        return;

    if (count != 0)
        printf(", ");

    printf("%s", temp->category);
    count++;

    preorder(temp->left);
    preorder(temp->right);
}

// Display categories
void displayCategories() {
    if (root == NULL) {
        printf("No categories available!\n");
        return;
    }

    count = 0;
    printf("Book Categories: ");
    preorder(root);
    printf("\n");
}