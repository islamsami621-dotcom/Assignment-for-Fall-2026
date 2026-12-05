#include <stdio.h>

int main() {
    int num,max1=0,max2=0;
    printf("Enter your number: ");
    scanf("%d", &num);
    int arr[num];
    for(int i=0;i<num;i++){scanf("%d",&arr[i]);}
    if(arr[0]>arr[1]){
    max1=arr[0];
    max2=arr[1];
    }else{
        max1=arr[1];
        max2=arr[0];
    }
    for(int i=2;i<num;i++){
        if(arr[i]>max1){
            max2=max1;
            max1=arr[i];
        }else if(arr[i]>max2){
            max2=arr[i];
        }
    }
    printf("The second largest element of array is %d",max2);
        

    return 0;
}