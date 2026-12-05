#include<stdio.h>
int main(){
    int num,positive=0,negetive=0;
    printf("Enter your element number: ");
    scanf("%d",&num);
    int arr[num];
    for(int i=0;i<num;i++){
        scanf("%d",&arr[i]);
    if(arr[i]>0)positive++;
    if(arr[i]<0)negetive++;
}
printf("Here %d positive numbers and %d negetive numbers availabe.",positive,negetive);
return 0;
}