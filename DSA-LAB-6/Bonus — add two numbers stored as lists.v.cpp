#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
};
struct Node *newNode(int v) {
    struct Node *n;
    n=(struct Node *)malloc(sizeof(struct Node));
    n->data=v;
    n->next=NULL;
    return n;
}

void appendTail(struct Node **head, struct Node **tail, int v) {
    struct Node *n;
    n = newNode(v);
    if (*head == NULL) {
        *head = n;
        *tail = n;
    } else {
        (*tail)->next = n;
        *tail = n;
    }
}

struct Node *readList(int n) {
    struct Node *head = NULL, *tail = NULL;
    int i, v;
    for (i = 0; i < n; i++) {
        scanf("%d", &v);
        appendTail(&head, &tail, v);
    }
    return head;
}

struct Node *addLists(struct Node *a, struct Node *b) {
    struct Node *head = NULL, *tail = NULL;
    int sum, carry = 0;
    while (a != NULL || b != NULL || carry != 0) {
        sum = carry;
        if (a != NULL) {
            sum = sum + a->data;
            a = a->next;
        }
        if (b != NULL) {
            sum = sum + b->data;
            b = b->next;
        }
        carry = sum / 10;
        appendTail(&head, &tail, sum % 10);
    }
    return head;
}

void printList(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL");
}

void printNumber(struct Node *head) {
    if (head == NULL) {
        return;
    }
    printNumber(head->next);
    printf("%d", head->data);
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
    struct Node *a, *b, *sum;
    int n1, n2;

    printf("Enter number of digits in first number: ");
    scanf("%d", &n1);
    printf("Enter %d digits (reverse order): ", n1);
    a = readList(n1);

    printf("Enter number of digits in second number: ");
    scanf("%d", &n2);
    printf("Enter %d digits (reverse order): ", n2);
    b = readList(n2);

    sum = addLists(a, b);

    printList(sum);
    printf(" (");
    printNumber(sum);
    printf(")\n");

    freeList(a);
    freeList(b);
    freeList(sum);
    system("pause");
    return 0;
}
