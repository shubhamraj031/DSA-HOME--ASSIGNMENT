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
int minDepth(struct Node* root){
    if(root==NULL)
        return 0;
    if(root->left==NULL)
        return 1+minDepth(root->right);
    if(root->right==NULL)
        return 1+minDepth(root->left);
    int a=minDepth(root->left);
    int b=minDepth(root->right);
    if(a<b)
        return a+1;
    else
        return b+1;
}
int maxDepth(struct Node* root){

    if(root == NULL)
        return 0;

    int a = maxDepth(root->left);
    int b = maxDepth(root->right);

    if(a > b)
        return a + 1;
    else
        return b+1;
}
int main(){
    struct Node* root = CreateNode(1);
    root->left = CreateNode(2);
    root->right = CreateNode(3);

    root->left->left = CreateNode(4);
    root->left->right = CreateNode(5);

    printf("Min depth = %d\n", minDepth(root));
    printf("Max depth = %d", maxDepth(root));
    return 0;
}
