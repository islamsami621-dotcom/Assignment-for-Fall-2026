#include<stdio.h>
int main(){
    int num1,num2,reminder,gcd;
    printf("Enter your 2 number: ");
    scanf("%d%d",&num1,&num2);
    while(num2!=0){
        reminder=num1%num2;
        num1=num2;
        num2=reminder;
    }
    gcd=num1;
    printf("The Great common divisor of your 2 numnber is %d",gcd);
    return 0;
}