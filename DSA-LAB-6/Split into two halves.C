#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *newNode(int v) {
    struct Node *n;
    n = (struct Node *)malloc(sizeof(struct Node));
    n->data = v;
    n->next = NULL;
    return n;
}

void append(struct Node **head, int v) {
    struct Node *n, *t;
    n = newNode(v);
    if (*head == NULL) {
        *head = n;
        return;
    }
    t = *head;
    while (t->next != NULL) {
        t = t->next;
    }
    t->next = n;
}

void printList(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

void freeList(struct Node *head) {
    struct Node *t;
    while (head != NULL) {
        t = head;
        head = head->next;
        free(t);
    }
}

int main() {
    struct Node *head = NULL, *first, *second = NULL, *slow, *fast;
    int n, v, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter %d values: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &v);
        append(&head, v);
    }

    first = head;

    if (head != NULL && head->next != NULL) {
        slow = head;
        fast = head->next;
        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }
        second = slow->next;
        slow->next = NULL;
    }

    printf("First: ");
    printList(first);
    printf("Second: ");
    printList(second);

    freeList(first);
    freeList(second);
    system("pause");
    return 0;
}
