#include<stdio.h>
int main(){

    int num;
    printf("Enter the number of elements: ");
    scanf("%d",&num);
    int array[num];
    for(int i=0;i<num;i++){
        scanf("%d",&array[i]);
        
    }
    for(int i=0;i<num;i++){printf("your number is %d\n",array[i]);}
    return 0;
}