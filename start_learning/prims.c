#include<stdio.h>

int main(){
    int n,min,u,v,total=0;
    int cost[20][20],visited[20];
    printf("enter the number of vertices: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&cost[i][j]);
            if(cost[i][j] ==0){
                cost[i][j] =999;
            }
        }
        visited[i]=0;
    }
    visited[0]=1;
    printf("edges the minium span tree: ");
    for(int k=0; k<n-1;k++){
        min=999;
        for(int i=0;i<n;i++){
            if(visited[i] ==1){
                for(int j=0;j<n;j++){
                    if(visited[j]==0 && cost[i][j]<min){
                        min = cost[i][j];
                        u=i;
                        v=j;
                    }
                }
            }
        }
        printf("%d %d weight =%d\n",u,v,min);
        total+=min;
        visited[v]=1;
    }
    printf("\ntotal =%d",total);
    return 0;
}