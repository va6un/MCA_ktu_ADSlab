#include<stdio.h>
#define SIZE 5

int cQueue[SIZE];
int front = -1,rear = -1;

void Enqueue(int val){
    if((rear +1)% SIZE == front){
        printf("Queue is full");
        return;
    }
    if(front == -1){
        front = 0 ;
        rear =0;
    }else{
        rear = (rear+1)% SIZE;
    }
    cQueue[rear] = val;
    printf("Inserted %d\n",val);
}
void Dequeue(){
    if(front ==-1){
        printf("Queue is empty!");
        return;
    }
    printf("Deleted %d\n",cQueue[front]);
    if(front == rear){
        front = -1;rear = -1;
    }
    else{
        front = (front+1)%SIZE;
    }
}

void Display(){
    if(front ==-1){
        printf("Queue is empty!");
        return;
    }
    printf("Queue Elements: ");
    int i = front;
    while(1){
        printf("%d ",cQueue[i]);
        if(i==rear)
            break;
        i = (i+1)%SIZE;
    }
    printf("\n");
}

int main(){
    int choice , value;
    while(1){
        printf("1.Enqueue\n2.Dequeue\n3.Dispaly\n4.Exit");
        printf("Enter the choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("enter the value :");
                scanf("%d",&value);
                Enqueue(value);
                break;
            case 2:
                Dequeue();
                break;
            case 3:
                Display();
                break;
            case 4:
                printf("Exiting>...");
                return 0;
            default:
                printf("Wrong choice !!");
                break;
        }
    }
}