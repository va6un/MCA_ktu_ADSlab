#include<stdio.h>

int main(){
    int A[50],B[50];
    int Union[50],Intersection[50],Difference[50];

    int n;
    printf("Enter the number of elements in universal set: ");
    scanf("%d",&n);

    printf("enter the bit string for A: ");
    for(int i=0;i<n;i++){
        scanf("%d",&A[i]);
    }

    printf("enter the bit string for B: ");
    for(int i=0;i<n;i++){
        scanf("%d",&B[i]);
    }

    for(int i=0;i<n;i++){
        Union[i] = A[i]|B[i];
        Intersection[i] = A[i] & B[i];
        Difference[i] = A[i] &(~B[i]);
    }
    printf("\nUnion A U B");
    for(int i=0;i<n;i++)
        printf("%d",Union[i]);
    printf("\nintersection A n B");
    for(int i=0;i<n;i++)
        printf("%d",Intersection[i]);
    printf("\nDifference A - B");
    for(int i=0;i<n;i++)
        printf("%d",Difference[i]);
}