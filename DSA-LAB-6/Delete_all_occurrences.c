#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};
struct Node *newNode(int v) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = v;
    n->next = NULL;
    return n;
}
void append(struct Node **head, int v) {
    struct Node *n = newNode(v);
    if (*head == NULL) {
        *head = n;
        return;
    }
    struct Node *t = *head;
    while (t->next) {
        t = t->next;
    }
    t->next = n;
}
int deleteAll(struct Node **head, int key) {
    int count = 0;
    struct Node *temp;

    while (*head != NULL && (*head)->data == key) {
        temp = *head;
        *head = (*head)->next;
        free(temp);
        count++;
    }
    struct Node *prev = *head;
    while (prev != NULL && prev->next != NULL) {
        if (prev->next->data == key) {
            temp = prev->next;
            prev->next = temp->next;   
            free(temp);                
            count++;
        } else {
            prev = prev->next;     
        }
    }
    return count;
}
void printList(struct Node *head) {
    while (head) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}
void freeList(struct Node *head) {
    while (head) {
        struct Node *t = head;
        head = head->next;
        free(t);
    }
}
int main() {
    struct Node *head = NULL;
    int n, v, key,i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter %d values: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &v);
        append(&head, v);
    }
    printf("Enter key: ");
    scanf("%d", &key);
    int deleted = deleteAll(&head, key);
    printList(head);
    printf("Deleted = %d\n", deleted);

    freeList(head);
    return 0;
}
