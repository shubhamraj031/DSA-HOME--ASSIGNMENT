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
struct Node* insert(struct Node* root, int data){
    if(root==NULL)
        return CreateNode(data);
    if(data<root->data)
        root->left=insert(root->left,data);
    else
        root->right=insert(root->right,data);
    return root;
}
void inorder(struct Node* root){
    if(root != NULL){
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct Node* root){
    if(root != NULL){
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
struct Node* deleteNode(struct Node* root, int key){
    if(root==NULL)
        return root;

    if(key < root->data)
        root->left=deleteNode(root->left,key);
    else if(key>root->data)
        root->right=deleteNode(root->right,key);

    else{
        struct Node* temp;
        if(root->left==NULL){
            temp=root->right;
            free(root);
            return temp;
        }
        else if(root->right==NULL){
            temp=root->left;
            free(root);
            return temp;
        }
    }
    return root;
}
int main(){
    struct Node* root = NULL;
    root = insert(root,40);
    root = insert(root,10);
    root = insert(root,60);
    root = insert(root,20);
    root = insert(root,50);
    root = insert(root,30);

    printf("Inorder: ");
    inorder(root);

    printf("\nPreorder: ");
    preorder(root);
    root = deleteNode(root,10);

    printf("\n\nAfter Deletion:");

    printf("\nInorder: ");
    inorder(root);

    printf("\nPreorder: ");
    preorder(root);
    return 0;
}
