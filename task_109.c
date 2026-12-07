//matrix
#include<stdio.h>
int main(){
    int row,col;
    printf("Enter your row number: ");
    scanf("%d",&row);
    printf("Enter your column number: ");
    scanf("%d",&col);
    int matrix[row][col];
    //input
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&matrix[i][j]);
        }
        printf("\n");
    }
    //output
     for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}