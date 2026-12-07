//Write a C program to linerar search two matrices.
#include<stdio.h>
int main(){
    int row,col,key,found=0;
    printf("Enter the number of row: ");
    scanf("%d",&row);
    printf("Enter the number of col: ");
    scanf("%d",&col);
    int matrix[row][col];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&matrix[i][j]);
        }
    }
    printf("Enter your key: ");
    scanf("%d",&key);
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(matrix[i][j]==key){
                found=1;
                break;//exit inner loop
                 }
            
        }
        if(found)break;//exit outer loop
    }
    if(found==1)printf("Yes");
    else printf("No");
    return 0;
}