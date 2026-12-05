// Write a C program to separate even and odd elements of an array. 
#include<stdio.h>
int main(){
    int num,even=0,odd=0;
    scanf("%d",&num);
    int arr[num];
    for(int i=0;i<num;i++){scanf("%d",&arr[i]);}
    for(int i=0;i<num;i++){
        if(arr[i]%2==0)even++;
        else odd++;
    }
    printf("Here is %d even number and %d odd numbers",even,odd);
    return 0;
}