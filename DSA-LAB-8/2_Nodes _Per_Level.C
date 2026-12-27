#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};
struct Node* CreateNode(int data){
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=data;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}
void countLevel(struct Node* root){
    struct Node* q[100];
    int front=0, rear=0;
    int level=1,count,max=0;
    q[rear++]=root;
    while(front<rear){
        count=rear-front;
        printf("Level %d: %d\n", level, count);
        if(count>max)
            max=count;
        while(count>0){
            struct Node* temp=q[front++];
            if(temp->left!=NULL)
                q[rear++]=temp->left;
            if(temp->right!=NULL)
                q[rear++]=temp->right;
            count--;
        }
        level++;
    }
    printf("Max width=%d",max);
}
int main(){
    struct Node* root = CreateNode(1);
    root->left = CreateNode(2);
    root->right = CreateNode(3);

    root->left->left = CreateNode(4);
    root->left->right = CreateNode(5);

    countLevel(root);
    return 0;
}
