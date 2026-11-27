#include<stdio.h>
int main(){
    int num,sum=0;
    printf("Enter your number: ");
    scanf("%d",&num);
    for(int i=1;i<=num;i++){
        if(num%i==0&&num!=i){
            sum=sum+i;
        }
    }
    if(sum==num){
        printf("This is a perfect number.");
    }else{
        printf("This is not perfect number");
    }
    return 0;

}