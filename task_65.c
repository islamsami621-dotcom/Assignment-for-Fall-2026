#include<stdio.h>
int main(){
    int num,first=0,second=1,sum=0;
    printf("Enter your number:");
    scanf("%d",&num);
    //printf("%d\n",first);
    //printf("%d\n",second);
    while(sum<=num){
        printf("%d\n",sum);
        first=second;
        second=sum;
        sum=first+second;
    }
    return 0;
}