#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *top = NULL;               /* stack  : top of stack      */
struct node *front = NULL, *rear = NULL;   /* queue : front and rear */

struct node *getnode(int item) {
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = item;
    newnode->next = NULL;
    return newnode;
}

void push(int item) {
    struct node *newnode = getnode(item);
    newnode->next = top;
    top = newnode;
    printf("%d pushed into the stack\n", item);
}

void pop() {
    struct node *temp = top;
    if (top == NULL) {
        printf("Stack Underflow! Stack is empty\n");
        return;
    }
    printf("Popped element: %d\n", temp->data);
    top = top->next;
    free(temp);
}

void enqueue(int item) {
    struct node *newnode = getnode(item);
    if (rear == NULL)
        front = rear = newnode;
    else {
        rear->next = newnode;
        rear = newnode;
    }
    printf("%d inserted into the queue\n", item);
}

void dequeue() {
    struct node *temp = front;
    if (front == NULL) {
        printf("Queue Empty! Cannot delete\n");
        return;
    }
    printf("Deleted element: %d\n", temp->data);
    front = front->next;
    if (front == NULL)
        rear = NULL;
    free(temp);
}

void display(struct node *head, char *name) {
    if (head == NULL) {
        printf("%s is empty\n", name);
        return;
    }
    printf("%s: ", name);
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}

int main() {
    int choice, item;
    printf("Name: Gagana HR    USN: 1WA25CS085\n");
    while (1) {
        printf("\n--- STACK & QUEUE USING LINKED LIST ---\n");
        printf("1. Push\n2. Pop\n3. Display Stack\n");
        printf("4. Enqueue\n5. Dequeue\n6. Display Queue\n7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter the element: ");
                scanf("%d", &item);
                push(item);
                break;
            case 2:
                pop();
                break;
            case 3:
                display(top, "Stack (top to bottom)");
                break;
            case 4:
                printf("Enter the element: ");
                scanf("%d", &item);
                enqueue(item);
                break;
            case 5:
                dequeue();
                break;
            case 6:
                display(front, "Queue (front to rear)");
                break;
            case 7:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}

