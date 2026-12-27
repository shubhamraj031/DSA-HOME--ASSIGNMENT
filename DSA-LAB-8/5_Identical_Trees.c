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
struct Node* createTree(){
    int data;
    scanf("%d", &data);
    if(data==-1)
        return NULL;
    struct Node* root=CreateNode(data);
    root->left=createTree();
    root->right=createTree();
    return root;
}
int identical(struct Node* root1, struct Node* root2){
    if(root1==NULL&&root2==NULL)
        return 1;
    if(root1==NULL||root2==NULL)
        return 0;
    return (root1->data==root2->data &&
            identical(root1->left,root2->left) &&
            identical(root1->right,root2->right));
}
void freeTree(struct Node* root){
    if(root!=NULL){
        freeTree(root->left);
        freeTree(root->right);
        free(root);
    }
}
int main(){
    struct Node *root1,*root2;
    printf("Enter first tree in preorder: ");
    root1=createTree();

    printf("Enter second tree in preorder: ");
    root2=createTree();
    if(identical(root1, root2))
        printf("Identical");
    else
        printf("Not identical");
    freeTree(root1);
    freeTree(root2);
    return 0;
}
