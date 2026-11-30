#include<stdio.h>
int main(){
    int num,sum=0,number;
    printf("Enter your limit to 1 :");
    scanf("%d",&num);
    for(int i=1;i<=num;i++){
        num=i;
        number=num;
        sum=0;
    while(num>0){
         sum=sum+(num%10)*(num%10)*(num%10);
         num=num/10;   
    }
    if (sum==number){
        printf("%d\n",&number);
        printf("\n");
    }
    }
    return 0;
}
