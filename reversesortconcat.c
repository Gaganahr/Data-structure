#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *insertEnd(struct node *head, int item) {
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    struct node *temp = head;
    newnode->data = item;
    newnode->next = NULL;
    if (head == NULL)
        return newnode;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newnode;
    return head;
}

struct node *create(int n) {
    int i, item;
    struct node *head = NULL;
    for (i = 1; i <= n; i++) {
        printf("Enter element %d: ", i);
        scanf("%d", &item);
        head = insertEnd(head, item);
    }
    return head;
}

void sort(struct node *head) {
    struct node *i, *j;
    int t;
    for (i = head; i != NULL; i = i->next)
        for (j = i->next; j != NULL; j = j->next)
            if (i->data > j->data) {
                t = i->data;
                i->data = j->data;
                j->data = t;
            }
}

struct node *reverse(struct node *head) {
    struct node *prev = NULL, *curr = head, *next;
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

struct node *concat(struct node *a, struct node *b) {
    struct node *temp = a;
    if (a == NULL)
        return b;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = b;
    return a;
}

void display(struct node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct node *list1 = NULL, *list2 = NULL;
    int choice, n;
    printf("Name: Gagana HR    USN: 1WA25CS085\n");
    while (1) {
        printf("\n--- LINKED LIST OPERATIONS ---\n");
        printf("1. Create List 1\n2. Create List 2\n3. Sort List 1\n");
        printf("4. Reverse List 1\n5. Concatenate List 1 and List 2\n");
        printf("6. Display List 1\n7. Display List 2\n8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);
                list1 = create(n);
                break;
            case 2:
                printf("Enter number of nodes: ");
                scanf("%d", &n);
                list2 = create(n);
                break;
            case 3:
                sort(list1);
                printf("List 1 sorted\n");
                break;
            case 4:
                list1 = reverse(list1);
                printf("List 1 reversed\n");
                break;
            case 5:
                list1 = concat(list1, list2);
                list2 = NULL;
                printf("List 2 concatenated to List 1\n");
                break;
            case 6:
                printf("List 1: ");
                display(list1);
                break;
            case 7:
                printf("List 2: ");
                display(list2);
                break;
            case 8:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
