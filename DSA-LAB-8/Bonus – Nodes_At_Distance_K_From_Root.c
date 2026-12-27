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
void printK(struct Node* root, int k){
    if(root==NULL)
        return;
    if(k==0){
        printf("%d ",root->data);
        return;
    }
    printK(root->left,k-1);
    printK(root->right,k-1);
}
int main(){
    struct Node* root=CreateNode(1);
    root->left=CreateNode(2);
    root->right=CreateNode(3);

    root->left->left=CreateNode(4);
    root->left->right=CreateNode(5);

    int k=2;

    printf("Nodes at distance %d: ",k);
    printK(root,k);
    return 0;
}
