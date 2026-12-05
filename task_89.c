#include<stdio.h>
int main(){
    int num,even=0,odd=0;
    printf("Enter your element number: ");
    scanf("%d",&num);
    int arr[num];
    for(int i=0;i<num;i++){
        scanf("%d",&arr[i]);
    if(arr[i]%2==0)even++;
    else odd++;
}
printf("Here %d even numbers and %d odd numbers availabe.",even,odd);
return 0;
}