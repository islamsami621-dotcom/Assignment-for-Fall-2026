#include<stdio.h>
int main(){
    int num,temp,reminder,sum=0;
    printf("Enter your number: ");
    scanf("%d",&num);
    temp=num;
    while(num!=0){
        reminder=num%10;
        num=num/10;
        int fact=1;
        for(int i=1;i<=reminder;i++){
            fact=fact*i;
        }
        sum=sum+fact;
    }
    if(sum==temp)printf("This is strong number.");
    else printf("This is not strong number");
    return 0;
}