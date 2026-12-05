//Insert an Element into an Array (at a Given Position)
#include<stdio.h>
int main(){
    int num,position,value;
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
    printf("Enter your value: ");
    scanf("%d",&value);
    for(int i=num;i>=position;i--){
        arr[i]=arr[i-1];
    }
    arr[position-1]=value;
    for(int i=0;i<num+1;i++){
        printf("%d",arr[i]);
    }
    return 0;
}