#include<stdio.h>
int main(){
    int num;
    printf("Enter your number: ");
    scanf("%d",&num);
    for(int i=1;i<=num;i++){// for new line
        for(int j=1;j<=num-i;j++){//for space
            printf(" ");
        }
        int value=1;
        for(int k=1;k<=i;k++){
            printf("%d ",value);
            value=value*(i-k)/k;
        }
        printf("\n");
    }
    return 0;
}