#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
    struct node *prev;
};

struct node *head =NULL;
void insertFront(int val){
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = val;
    newNode->prev = NULL;
    newNode->next =NULL;

    if(head == NULL){
        head = newNode;
    }else{
        head->prev = newNode;
        newNode->next =head;
        head =newNode;
    }
    printf("inserted %d at begining\n",val);
}
void insertEnd(int val){
    struct node *temp;
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = val;
    newNode->prev = NULL;
    newNode->next =NULL;

    if(head == NULL){
        head = newNode;
        return;
    }
    temp = head;
    while(temp->next !=NULL){
        temp=temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
    printf("inserted %d at End\n",val);
}
void deletFront(){
    struct node *temp;
    if(head ==NULL){
        printf("List is empty!");
        return;
    }
    temp = head;
    head = head->next;
    if(head !=NULL)
        head->prev = NULL;
    printf("deleted %d at front",temp->data);
    free(temp);
}
void deletEnd(){
    struct node *temp=head;
    if(head ==NULL){
        printf("List is empty!");
        return;
    }
    if(head->next ==NULL){
        printf("deleted %d at End",head->data);
        free(head);
        head =NULL;
        return;
    }
    while(temp->next !=NULL){
        temp= temp->next;
    }
    temp->prev->next =NULL;
    temp->prev = NULL;
    printf("deleted %d at End",temp->data);
    free(temp);
}
void display(){
    struct node *temp;
    if(head == NULL){
        printf("list is empty");
        return;
    }
    temp = head;
    while(temp !=NULL){
        printf("%d",temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main(){
    int choice,val;
    while(1){
        printf("\n1.Insert at front\n2.Insert at last\n3.delete at front\n4.delete at end\n5.display\n6.Exit\n");
        printf("enter the choice");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("enter the value:");
                scanf("%d",&val);
                insertFront(val);
                break;
            case 2:
                printf("enter the value:");
                scanf("%d\n",&val);
                insertEnd(val);
                break;
            case 3:
                deletFront();
                break;
            case 4:
                deletEnd();
                break;
            case 5:
                display();
                break;
            case 6:
                return 0;
            default:
                printf("enter the valid choice!!");
                break;
        }
    }
}