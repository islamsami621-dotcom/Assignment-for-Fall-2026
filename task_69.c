#include<stdio.h>
int main(){
    int num,number,sum=0;
    printf("Enter your number: ");
    scanf("%d",&num);
    number=num;
    while(num>0){
        sum=sum+(num%10)*(num%10)*(num%10);
        num=num/10;
    }
    if(number==sum){
        printf("This is an armstrong number.");
    }else{
        printf("This is not an armstrong number");
    }
    return 0;
}