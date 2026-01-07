#include <stdio.h>
#define INF 999

int main(){
    int n,start;
    int cost[20][20],visited[20],dist[20];
    printf("enter the number of vertices: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&cost[i][j]);
            if(cost[i][j]==0)
               cost[i][j] = INF;
        }
        visited[i]=0;
    }
    printf("enter the start vertex: ");
    scanf("%d",&start);
    for(int i=0;i<n;i++)
        dist[i] = cost[start][i];
    dist[start]=0;
    visited[start] =1;
    for(int count=0;count <n-1;count++){
        int min = INF,u=-1;
        for(int i=0;i<n;i++){
            if(!visited[i] && dist[i]<min){
                min = dist[i];
                u=i;
            }
        }
        visited[u]=1;
        for(int v=0;v<n;v++){
            if(!visited[v] && dist[u]+cost[u][v] <dist[v]){
                dist[v] = dist[u]+cost[u][v];
            }
        }
    }
    printf("\n shortest distance from source %d:\n",start);
    for(int i=0;i<n;i++){
        printf("to %d =%d \n",i,dist[i]);
    }
return 0;
}