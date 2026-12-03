#include<stdio.h>
int main(){

    int num,sum=0;
    printf("Enter the number of elements: ");
    scanf("%d",&num);
    int array[num];
    for(int i=0;i<num;i++){
        scanf("%d",&array[i]);
        sum=sum+array[i];
    }
    int avg;
    avg=sum/num;
    printf("your sum is %d",avg);
    return 0;
}