#include<stdio.h>
int Parent[20];
int makeSet(int n){
    for (int i = 0; i < n; i++){
        Parent[i] = i;
    } 
}
int findSet(int x){
    if(Parent[x] != x){
        Parent[x] = findSet(Parent[x]);
    }
    return Parent[x];
}

void unionSet(int x,int y){
    int rootX = findSet(x);
    int rootY = findSet(y);
    if(rootX == rootY){
        return;
    }
    Parent[rootY] = rootX;
}

int main(){
    int choice,x,y,n;
    printf("enter the number of elements: ");
    scanf("%d",&n);
    makeSet(n);
    while(1){
        printf("\n1. Find Set\n2. Union Set\n3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                printf("enter the Element: ");
                scanf("%d",&x);
                printf("Representative 0f %d is %d\n",x,findSet(x));
                break;
            case 2:
                printf("enter the elements: ");
                scanf("%d %d",&x,&y);
                unionSet(x,y);
                printf("\nUnion success");
                break;
            case 3:
                return 0;
            default:
                printf("enter valid choice");
        }
    }
}