#include<stdio.h>
int main(){
    int num;
    printf("ENTER YOUR ARRAY SIZE: ");
    scanf("%d",&num);
    int arr[num];
    for(int i=0;i<num;i++){
        scanf("%d",&arr[i]);
    }
    int target,serial;
    printf("Enter your number that you want to search: ");
    scanf("%d",&target);
    for(int i=0;i<num;i++){
        if(arr[i]==target){
            serial=i+1;}
            break ;
    }
    printf("your number is in %dth position ",serial);
    return 0;
}