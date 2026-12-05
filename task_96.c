#include<stdio.h>
int main(){
    int num,freq=0,key;
    printf("Enter your element number in array: ");
    scanf("%d",&num);
    int arr[num];
    for(int i=0;i<num;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the number you want to determnie freqency: ");
    scanf("%d",&key);
    for(int i=0;i<num;i++){
        if(arr[i]==key){
            freq++;
        }
    }
    printf("%d",freq);
    return 0;
}