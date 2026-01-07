#include<stdio.h>
int main(){
    int A[10],B[10],M[20];
    int n1,n2;
    printf("Enter the number of element in A: ");
    scanf("%d",&n1);
    for(int i=0;i<n1;i++){
        scanf("%d",&A[i]);
    }

    printf("Enter the number of element in B: ");
    scanf("%d",&n2);
    for(int i=0;i<n2;i++){
        scanf("%d",&B[i]);
    }
    
    int i=0,j=0,k=0;
    while(i<n1 && j<n2){
        if(A[i]<B[j]){
            M[k++] = A[i++];
        }
        else{
            M[k++] = B[j++];
        }
    }
    while (i<n1)
    {
        M[k++] = A[i++];
    }
    while (j<n2)
    {
        M[k++] = B[j++];
    }
    
    printf("element in A: ");
    for(int i=0;i<n1;i++){
        printf("%d ",A[i]);
    }
    printf("element in B: ");
    for(int i=0;i<n2;i++){
        printf ("%d ",B[i]);
    }
    printf("element in M: ");
    for(int i=0;i<k;i++){
        printf("%d ",M[i]);
    }
    return 0;
}