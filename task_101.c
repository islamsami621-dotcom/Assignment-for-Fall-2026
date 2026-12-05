#include<stdio.h>
int main(){
    int num,temp;
    printf("Enter your array element: ");
    scanf("%d",&num);
    int arr[num];
    for(int i=0;i<num;i++){
    scanf("%d",&arr[i]);
    }
    for(int i=0;i<num-1;i++){
        for(int j=0;j<num-i-1;j++){
            if(arr[j]<arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    for(int i=0;i<num;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}