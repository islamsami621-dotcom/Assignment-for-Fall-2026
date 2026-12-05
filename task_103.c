//Delete an Element from an Array (by Position)
#include<stdio.h>
int main(){
    int num,position;
    printf("Enter your array element: ");
    scanf("%d",&num);
    int arr[num];
    for(int i=0;i<num;i++){
    scanf("%d",&arr[i]);
    }
    printf("Enter your position ");
    scanf("%d",&position);
    if(position<0||position>(num+1)){
    printf("Invalid position: ");
    return 0;
    }
    for(int i=position-1;i<=num-1;i++){
        arr[i]=arr[i+1];
    }
    for(int i=0;i<num-1;i++){
        printf("%d",arr[i]);
    }
    return 0;
}