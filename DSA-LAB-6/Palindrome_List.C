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

struct Node *reverse(struct Node *head) {
    struct Node *prev = NULL, *cur = head, *next;
    while (cur != NULL) {
        next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    return prev;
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
    struct Node *head = NULL, *slow, *fast, *secondHalf, *p1, *p2;
    int n, v, i, isPal = 1;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter %d values: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &v);
        append(&head, v);
    }

    if (head != NULL && head->next != NULL) {
        slow = head;
        fast = head;
        while (fast->next != NULL && fast->next->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        secondHalf = reverse(slow->next);

        p1 = head;
        p2 = secondHalf;
        while (p2 != NULL) {
            if (p1->data != p2->data) {
                isPal = 0;
                break;
            }
            p1 = p1->next;
            p2 = p2->next;
        }

        slow->next = reverse(secondHalf);
    }

    if (isPal == 1) {
        printf("Palindrome\n");
    } else {
        printf("Not palindrome\n");
    }

    freeList(head);
    system("pause");
    return 0;
}
