#include<stdio.h>
int main(){
    int num;
    printf("Enter your element number: ");
    scanf("%d",&num);
    int arr[num];
    for(int i=0;i<num;i++){
        scanf("%d",&arr[i]);
        }
    for(int i=0;i<num;i++){
        int count=0;
        for(int j=i+1;j<num;j++){
            if(arr[i]==arr[j])count++;
        }
        if(count==1){
            printf("duplicate element is %d\n",arr[i]);
        }
    }
return 0;
}