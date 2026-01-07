#include<stdio.h>
int adj[50][50],visited[50];
int n;
void DFS(int v){
    visited[v]=1;
    for(int i=0;i<n;i++){
        if(adj[v][i] ==1 && visited[i] == 0){
            DFS(i);
        }
    }
}

int main(){
    int start;
    printf("Enter the number of vertices: ");
    scanf("%d",&n);
    printf("enter the adjacency matrix: ");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&adj[i][j]);
        }
        visited[i]=0;
    }
    printf("Enter the starting vertex: ");
    scanf("%d",&start);
    printf("DFS Traversal: ");
    DFS(start);

    return 0;
}