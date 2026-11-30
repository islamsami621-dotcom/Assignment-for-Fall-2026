#include<stdio.h>
int main(){
    int num;
    printf("Enter your number : ");
    scanf("%d",&num);
    int temp=1;
    for(int i=1;i<=num;i++){
        for(int j=1;j<=i;j++){
            printf("%d ",temp);
            temp=temp+1;
        }
        
        printf("\n");
    }
    return 0;
}