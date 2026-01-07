#include<stdio.h>
int Parent[20];
int find(int x){
    while(Parent[x] != x)
        x=Parent[x];
    return x;
}
void unionSet(int a,int b){
    Parent[a]=b;
}
int main(){
    int n,e;
    int u[20],v[20],w[20];
    int count=0,cost=0,min,a,b,j;

    printf("enter the number of vertices: ");
    scanf("%d",&n);

    printf("\nEnter the number of edges:");
    scanf("%d",&e);
    for(int i=0;i<n;i++)
        Parent[i]=i;
    for(int i=0;i<e;i++){
        printf("enter the edge and weight(u,v,w):\n");
        scanf("%d %d %d",&u[i],&v[i],&w[i]);
    }
    while(count< n-1){
        min = 999;
        for(int i=0;i<e;i++){
            if(w[i]<min){
                a=u[i];
                b=v[i];
                min=w[i];
                j=i;
            }
        }
        a=find(a);
        b=find(b);
        if(a!=b){
            printf("%d - %d weight = %d",u[j],v[j],w[j]);
            cost+=min;
            unionSet(a,b);
            count++;
        }
        w[j]=999;
    }
    printf("cost = %d",cost);
    return 0;
}