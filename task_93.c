//Write a C program to merge two arrays
/*#include<stdio.h>
int main(){
    int n1,n2;
    printf("Enter size of first array: ");
    scanf("%d",&n1);
    int arr1[n1];
    printf("Enter the elements of first array:");
    for(int i=0;i<n1;i++){scanf("%d",&arr1[i]);}
    printf("Enter size of second array: ");
    scanf("%d",&n2);
    int arr2[n2];
    printf("Enter the elements of second array:");
    for(int i=0;i<n2;i++){scanf("%d",&arr2[i]);}
    int n=n1+n2;
    int mrg[n];
    //copy first array
    for(int i=0;i<n1;i++){
        mrg[i]=arr1[i];
    }
    //copy second array
    for(int i=0;i<n2;i++){
        mrg[n1+i]=arr2[i];
    }
    //print merged array
    for(int i=0;i<n;i++){
        printf("%d ",mrg[i]);
    }
    return 0;
}*/
#include<stdio.h>
int main(){
    int n1;scanf("%d",&n1);int arr1[n1];for(int i=0;i<n1;i++){scanf("%d",&arr1[i]);}
    int n2;scanf("%d",&n2);int arr2[n2];for(int i=0;i<n2;i++){scanf("%d",&arr2[i]);}
    int n=n1+n2;int mrg[n];
    for(int i=0;i<n1;i++){mrg[i]=arr1[i];}
    for(int i=0;i<n2;i++){mrg[n1+i]=arr2[i];}
    for(int i=0;i<n;i++){printf("%d",mrg[i]);}
    return 0;
}