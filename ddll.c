#include <stdio.h>
#include <stdlib.h>

struct node {
    struct node *prev;
    int data;
    struct node *next;
};
struct node *head = NULL;

struct node *getnode(int item) {
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = item;
    newnode->prev = newnode->next = NULL;
    return newnode;
}

void create(int n) {
    int i, item;
    struct node *newnode, *temp = NULL;
    head = NULL;
    for (i = 1; i <= n; i++) {
        printf("Enter element %d: ", i);
        scanf("%d", &item);
        newnode = getnode(item);
        if (head == NULL)
            head = newnode;
        else {
            temp->next = newnode;
            newnode->prev = temp;
        }
        temp = newnode;
    }
    printf("Doubly linked list created with %d node(s)\n", n);
}

void insertLeft(int key, int item) {
    struct node *temp = head, *newnode;
    while (temp != NULL && temp->data != key)
        temp = temp->next;
    if (temp == NULL) {
        printf("Node %d not found in the list\n", key);
        return;
    }
    newnode = getnode(item);
    newnode->next = temp;
    newnode->prev = temp->prev;
    if (temp->prev != NULL)
        temp->prev->next = newnode;
    else
        head = newnode;
    temp->prev = newnode;
    printf("%d inserted to the left of %d\n", item, key);
}

void deleteValue(int key) {
    struct node *temp = head;
    while (temp != NULL && temp->data != key)
        temp = temp->next;
    if (temp == NULL) {
        printf("Node %d not found in the list\n", key);
        return;
    }
    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;
    if (temp->next != NULL)
        temp->next->prev = temp->prev;
    printf("Node %d deleted\n", key);
    free(temp);
}

void display() {
    struct node *temp = head;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    printf("Doubly linked list: NULL <-> ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice, n, key, item;
    printf("Name: Gagana HR    USN: 1WA25CS085\n");
    while (1) {
        printf("\n--- DOUBLY LINKED LIST MENU ---\n");
        printf("1. Create\n2. Insert to the left of a node\n");
        printf("3. Delete a node by value\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);
                create(n);
                break;
            case 2:
                printf("Enter the node value and the new element: ");
                scanf("%d %d", &key, &item);
                insertLeft(key, item);
                break;
            case 3:
                printf("Enter the value to delete: ");
                scanf("%d", &key);
                deleteValue(key);
                break;
            case 4:
                display();
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
