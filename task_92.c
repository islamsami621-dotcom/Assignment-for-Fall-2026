//Write a C program to copy one array into another array. 
#include<stdio.h>
int main(){
    int num,temp;
    printf("Enter your element number of array: ");
    scanf("%d",&num);
    int arr[num],copy[num];
    for(int i=0;i<num;i++){scanf("%d",&arr[i]);}
    for(int i=0;i<num;i++){copy[i]=arr[i];}
    for(int i=0;i<num;i++){printf("your orginal array element are %d\n ",arr[i]);
                           printf("your copy array elements are %d\n ",copy[i]);}
    return 0;
}