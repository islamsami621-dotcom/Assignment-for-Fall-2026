/*#include<stdio.h>
int main(){
    int limit;
    printf("Enter your maximum limit of number from 1: ");
    scanf("%d",&limit);
    for(int i=1;i<=limit;i++){
        int temp;
        temp=i;
        int reminder,sum=0;
        while(temp!=0){
            reminder=temp%10;
            temp=temp/10;
            int fact=1;
            for(int j=1;j<=reminder;j++){
                fact=fact*j; 
            }
            sum=sum+fact;
        }
        if(i==sum){
            printf("%d\n",i);
        }
    }
    return 0;
}*/
#include<stdio.h>
int main(){
    int num;
    printf("Enter your number : ");
    scanf("%d",&num);
    for(int i=1;i<=num;i++){
        int reminder,temp;
        temp=i;
        int sum=0;
        while(temp!=0){
            reminder=temp%10;
            temp=temp/10;
            int fact=1;
            for(int j=1;j<=reminder;j++){
                fact=fact*j;
            }
            sum=sum+fact;
        }
        if(i==sum)printf("%d\n",i);
       }
       return 0;
}