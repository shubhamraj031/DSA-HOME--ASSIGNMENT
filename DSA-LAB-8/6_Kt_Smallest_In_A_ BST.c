#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};
struct Node* CreateNode(int data){
    struct Node* newNode =(struct Node*)malloc(sizeof(struct Node));
    newNode->data=data;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

struct Node* insert(struct Node* root, int data){
    if(root==NULL)
        return CreateNode(data);
    if(data<root->data)
        root->left=insert(root->left,data);
    else
        root->right=insert(root->right,data);
    return root;
}
void kthSmallest(struct Node* root, int k, int *count){
    if(root==NULL||*count>=k)
        return;
    kthSmallest(root->left,k,count);
    (*count)++;
    if(*count==k){
        printf("%d",root->data);
        return;
    }
    kthSmallest(root->right,k,count);
}
int main(){
    struct Node* root=NULL;
    int count=0;
    root=insert(root,50);
    root=insert(root,30);
    root=insert(root,70);
    root=insert(root,20);
    root=insert(root,40);
    root=insert(root,60);
    root=insert(root,80);
    printf("3rd smallest = ");
    kthSmallest(root, 3, &count);

    return 0;
}
