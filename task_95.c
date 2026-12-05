#include<stdio.h>
int main(){
    int num;
    printf("Enter your element number: ");
    scanf("%d",&num);
    int arr[num],temp[num];
    for(int i=0;i<num;i++){
        scanf("%d",&arr[i]);
        }
        int k=0;
    for(int i=0;i<num;i++){
        int count=0;
        for(int j=i+1;j<num;j++){
            if(arr[i]==arr[j])count++;
        }
        if(count==0){
            temp[k]=arr[i];
            k++;
        }
    }
    for(int i=0;i<k;i++){
        printf("%d",temp[i]);
    }
return 0;
}