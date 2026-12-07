//Write a C program to subtract two matrices. 
#include<stdio.h>
int main(){
    int row,col;
    printf("Enter the number of row: ");
    scanf("%d",&row);
    printf("Enter the number of col: ");
    scanf("%d",&col);
    int mat1[row][col],mat2[row][col],sum[row][col];
    printf("Enter the elements of your first matrix: ");
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&mat1[i][j]);
        }
        printf("\n");
    }

    printf("Enter the elements of your second matrix: ");
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&mat2[i][j]);
        }
        printf("\n");
    }
    
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            sum[i][j]=mat1[i][j]-mat2[i][j];
        }
        printf("\n");
    }

    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}