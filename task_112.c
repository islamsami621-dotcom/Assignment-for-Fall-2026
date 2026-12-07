#include<stdio.h>
int main(){
    int r1,r2,c1,c2;

    printf("Enter your row number: ");
    scanf("%d",&r1);
    printf("Enter your column number: ");
    scanf("%d",&c1);
    int mat1[r1][c1];
    //scan first matrix
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            printf("Matrix1[%d][%d]: ",i,j);
            scanf("%d",&mat1[i][j]);
        }
    }

    //scan first matrix
    printf("Enter your row number: ");
    scanf("%d",&r2);
    printf("Enter your column number: ");
    scanf("%d",&c2);
    int mat2[r2][c2];
        for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
             printf("Matrix2[%d][%d]: ",i,j);
            scanf("%d",&mat2[i][j]);
        }
    }
    //show first matrix
    printf("Your matrix 1 is:\n");
     for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            printf("%d ",mat1[i][j]);
        }
        printf("\n");
    }
    //show second matrix
    printf("Your matrix 2 is:\n");
     for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
            printf("%d ",mat2[i][j]);
        }
        printf("\n");
    }
    //multiplication
    int multi[100][100];
    for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
           multi[i][j]=0;
           for(int k=0;k<c1;k++){
            multi[i][j]=multi[i][j]+ mat1[i][k]*mat2[j][k];
           }
        }
    }

    printf("Your product is: \n");
    for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
            printf("%d ",multi[i][j]);
        }
        printf("\n");
    }
return 0;
}