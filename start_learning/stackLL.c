#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};
struct node *top = NULL;

void push(int val){
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = val;
    newNode->next = top;
    top = newNode;
    printf("pushed %d\n",val);
}
void pop(){
    struct node *temp;
    if(top == NULL){
        printf("stack is empty!!");
        return;
    }
    temp = top;
    printf("poped %d\n",temp->data);
    top = temp->next;
    free(temp);
}

void display(){
    struct node *temp;
    if(top == NULL){
        printf("stack is empty!!");
        return;
    }
    printf("stack Elements: ");
    
    temp = top;
    while (temp !=NULL){
        printf("%d\n",temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main(){
    int choice,value;
    while (1)
    {
        printf("\n1.Push\n2.Pop\n3.Display\n4.Exit\n");
        printf("enter the choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("enter the element: ");
                scanf("%d",&value);
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("enter a valid choice!");
        }
    }
    return 0;
}