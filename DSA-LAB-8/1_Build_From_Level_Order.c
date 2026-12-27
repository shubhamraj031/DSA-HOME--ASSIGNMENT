#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};
struct Node* CreateNode(int data){
    struct Node* newNode=malloc(sizeof(struct Node));
    newNode->data=data;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}
void levelorder(struct Node* root){
    struct Node* q[100];
    int front=0,rear=0,sum=0;
    q[rear++] = root;
    printf("Level Order: ");

    while(front<rear){
        struct Node* temp=q[front++];
        printf("%d ",temp->data);
        sum=sum+temp->data;

        if(temp->left!=NULL)
            q[rear++]=temp->left;

        if(temp->right!=NULL)
            q[rear++]=temp->right;
    }
    printf("\nSum = %d",sum);
}
int main(){
    struct Node* root = CreateNode(1);

    root->left = CreateNode(2);
    root->right = CreateNode(3);
    root->left->left = CreateNode(4);
    root->right->left = CreateNode(5);
    levelorder(root);
    return 0;
}
