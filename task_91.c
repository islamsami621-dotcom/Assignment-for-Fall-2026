/*#include<stdio.h>
int main(){
    int num,temp;
    printf("Enter your element number of array: ");
    scanf("%d",&num);
    int arr[num];
    for(int i=0;i<num;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<num/2;i++){
        temp=arr[i];
        arr[i]=arr[num-i-1];
        arr[num-i-1]=temp;
    }
    for(int i=0;i<num;i++){
        printf("%d ",arr[i]);
    }
    return 0;

}*/
#include<stdio.h>
int main(){
    int num,temp;
    printf("Enter your element number of array: ");
    scanf("%d",&num);
    int arr[num];
    for(int i=0;i<num;i++){scanf("%d",&arr[i]);}
    for(int i=0;i<num/2;i++){temp=arr[i];
                           arr[i]=arr[num-i-1];
                           arr[num-i-1]=temp;}
    for(int i=0;i<num;i++){printf("%d ",arr[i]);}
    return 0;
}