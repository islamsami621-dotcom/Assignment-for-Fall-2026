#include <stdio.h>

int main() {
    int num,min1=0,min2=0;
    printf("Enter your number: ");
    scanf("%d", &num);
    int arr[num];
    for(int i=0;i<num;i++){scanf("%d",&arr[i]);}
    if(arr[0]<arr[1]){
    min1=arr[0];
    min2=arr[1];
    }else{
        min1=arr[1];
        min2=arr[0];
    }
    for(int i=2;i<num;i++){
        if(arr[i]<min1){
            min2=min1;
            min1=arr[i];
        }else if(arr[i]<min2){
            min2=arr[i];
        }
    }
    printf("The second largest element of array is %d",min2);
        

    return 0;
}