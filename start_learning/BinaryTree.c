#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node *insert(struct node *root,int val){
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = val;
    newNode->left=NULL;
    newNode->right =NULL;

    if(root == NULL){
        root = newNode;
        return root;
    }
    if(val < root->data){
        root->left = insert(root->left,val);
    }
    else if(val > root->data){
        root->right = insert(root->right,val);
    }
    return root;
}
struct node *search(struct node *root,int key){
    if(root ==NULL || root->data == key){
        return root;
    }
    if(key < root->data)
        return search(root->left,key);
    return search(root->right,key);
}
void inorder(struct node *root){
    if(root !=NULL){
        inorder(root->left);
        printf("%d",root->data);
        inorder(root->right);
    }
}
void PreOrder(struct node *root){
    if(root !=NULL){
        printf("%d",root->data);
        PreOrder(root->left);
        PreOrder(root->right);
    }
}
void PostOrder(struct node *root){
    if(root !=NULL){
        PostOrder(root->left);
        PostOrder(root->right);
        printf("%d",root->data);
    }
}

int main(){
    int choice,val;
    struct node *root = NULL;
    while(1){
        printf("1.Insert\n2.Inorder\n3.PreOrder\n4.PostOrder\n5.Display\n6.Delete\n7.Exit");
        printf("enter the choice");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("Enter the value to insert: ");
                scanf("%d",&val);
                insert(root,val);
                break;
            
        }
    }
}