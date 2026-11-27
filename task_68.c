#include<stdio.h>
int main(){
    int n1,n2,num1,num2,reminder,gcd,lcm;
    printf("Enter your 2 number: ");
    scanf("%d%d",&num1,&num2);
    n1=num1;
    n2=num2;
    while(num2!=0){
        reminder=num1%num2;
        num1=num2;
        num2=reminder;
    }
    gcd=num1;

    lcm=(n1*n2)/gcd;
    printf("The least common multiple of your 2 numnber is %d",lcm);
    return 0;
}