#include <stdio.h>
#include <stdlib.h>
struct Node {
	int data;
    struct Node *next;
};
struct Node *newNode(int v) {
    struct Node *n=(struct Node *)malloc(sizeof(struct Node));
    n->data=v;
    n->next=NULL;
    return n;
}
void append(struct Node **head, int v){
    struct Node *n = newNode(v);
    if (*head==NULL){
        *head=n;
        return;
    }
    struct Node *t =*head;
    while(t->next) {
        t=t->next;
    }
    t->next=n;
}
void sortedInsert(struct Node **head, int x) {
    struct Node *n=newNode(x);
    if (*head==NULL||x<=(*head)->data) {
        n->next=*head;
        *head=n;
        return;
    }
    struct Node *cur =*head;
    while (cur->next !=NULL && cur->next->data < x) {
        cur = cur->next;
    }
    n->next = cur->next;
    cur->next = n;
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
    struct Node *head=NULL;
    int n,v,x,i;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter %d sorted values: ",n);
    for(i=0;i<n;i++){
        scanf("%d", &v);
        append(&head, v);
    }
    printf("Enter x:");
    scanf("%d", &x);
    sortedInsert(&head,x);
    printList(head);
    freeList(head);
    return 0;
}
