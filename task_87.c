#include<stdio.h>
int main(){

    int num,max=0;
    printf("Enter the number of elements: ");
    scanf("%d",&num);
    int array[num];
    for(int i=0;i<num;i++){
        scanf("%d",&array[i]);
        if(array[i]>max)max=array[i];
    }
    printf("your maximum value is %d",max);
    return 0;
}