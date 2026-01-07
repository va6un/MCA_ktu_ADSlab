#include<stdio.h>

int adj[50][50],visited[50],queue[50];
int front = -1,rear = -1;

void enqueue(int val){
    if(rear ==49)
        return;
    if(front ==-1)
        front =0;
    queue[++rear] = val;
}
int dequeue(){
    if(front == -1 || front >rear)
        return -1;
    return queue[front++];
}

void BFS(int n,int start){
    int i,v;
    enqueue(start);
    visited[start] =1;
    printf("BFS traversal:");

    while(front <= rear){
        v=dequeue();
        printf("%d",v);
        for(i=0;i<n;i++){
            if(adj[v][i] == 1 && visited[i]==0){
                enqueue(i);
                visited[i] =1;
            }
        }
    }
}

int main(){
    int n,start;
    printf("Enter the number of vertices: ");
    scanf("%d",&n);
    printf("enter the adjacency matrix:\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&adj[i][j]);
        }
        visited[i]=0;
    }
    printf("enter the starting vertex:");
    scanf("%d",&start);
    BFS(n,start);
    return 0;
}