#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
};
struct Node *newNode(int v){
    struct Node *n =(struct Node *)malloc(sizeof(struct Node));
    n->data=v;
    n->next=NULL;
    return n;
}
void append(struct Node **head, int v) {
    struct Node *n=newNode(v);
    if (*head==NULL) {
        *head=n;
        return;
    }
    struct Node *t = *head;
    while(t->next) {
        t=t->next;
    }
    t->next=n;
}
void freeList(struct Node *head) {
    while(head) {
        struct Node *t=head;
        head=head->next;
        free(t);
    }
}
const char *suffix(int n) {
  const char *suffix(int n) {
    if (n % 100 >= 11 && n % 100 <= 13) {
        return "th";
    }
    switch (n % 10) {
        case 1:  return "st";
        case 2:  return "nd";
        case 3:  return "rd";
        default: return "th";
    }
}
    }
int main() {
    struct Node *head = NULL;
    int len, v, n,i;
    printf("Enter number of nodes: ");
    scanf("%d", &len);
    printf("Enter %d values: ", len);
    for (0;i<len;i++) {
        scanf("%d", &v);
        append(&head, v);
    }

    printf("Enter n: ");
    scanf("%d", &n);
    if (n<=0) {
        printf("Invalid\n");
        freeList(head);
        return 0;
    }
    struct Node *fast = head;
    struct Node *slow = head;
    for (i=0;i<n;i++) {
        if (fast == NULL) {         
            printf("Invalid\n");
            freeList(head);
            return 0;
        }
        fast = fast->next;
    }
    while (fast != NULL) {
        fast = fast->next;
        slow = slow->next;
    }
    printf("%d%s from end = %d\n", n, suffix(n), slow->data);

    freeList(head);
    return 0;
}
