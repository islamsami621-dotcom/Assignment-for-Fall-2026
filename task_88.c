#include<stdio.h>
int main(){

    int num,min;
    printf("Enter the number of elements: ");
    scanf("%d",&num);
    int array[num];
    for(int i=0;i<num;i++){
        scanf("%d",&array[i]);
        if(i==0||array[i]<min)min=array[i];
    }
    printf("your maximum value is %d",min);
    return 0;
}