#include<stdio.h>
int adj[50][50],Revmat[50][50],visited[50];
int n,stack[50],top=-1;

void dfs1(int val){
    visited[val] = 1;
    for(int i=0;i<n;i++){
        if(adj[val][i] ==1 && visited[i] == 0){
            dfs1(i);
        }
    }
    stack[++top] = val;
}
void dfs2(int v){
    visited[v] = 1;
    printf("%d ",v);
    for(int i=0;i<n;i++){
        if(Revmat[v][i]==1 && visited[i]==0){
            dfs2(i);
        }
    }
}
int main(){
    printf("Enter the vertices:");
    scanf("%d",&n);
    printf("\nenter the adjacency matrix: ");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&adj[i][j]);
            Revmat[j][i] = adj[i][j];
        }
        visited[i] = 0;
    }

    for(int i=0;i<n;i++){
        if(visited[i]==0){
            dfs1(i);
        }
    }
    printf("\n");
    for(int i=0;i<n;i++){
        visited[i]=0;
    }
    while(top != -1){
        int v = stack[top--];
        if(visited[v]==0){
            dfs2(v);
            printf("\n");
        }
    }
    return 0;
}