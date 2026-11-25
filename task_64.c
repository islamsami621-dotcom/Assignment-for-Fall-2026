#include<stdio.h>
int main(){
    int fact,num,count=0;
    printf("Enter your number: ");
    scanf("%d",&num);
    for(int i=2;i<=num;i++){
        fact=0;
        for(int j=1;j<=i;j++){
            if(i%j==0){
              fact=fact+1;
            }
        }
        if(fact==2){
            printf("%d\n",i);
            count=count+1;
        }
    }
    printf("\nCount = %d\n", count);
    return 0;
}
