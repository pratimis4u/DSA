#include<stio.h>
void main()
{
    int A[10][10],B[10][10],C[10][10],r1,c1,r2,c2,r3,c3;
    printf("enter the row size of first matrix");
    scanf("%d",&r1);
    printf("enter the column size of first matrix");
    scanf("%d",&c1);
    printf("enter element in first matrix");
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            scanf("%d",&A[i][j]);
        }
    }
    printf("enter the row size of second matrix");
    scanf("%d",&r2);
    printf("enter the column size of second matrix");
    scanf("%d",&c2);
    printf("enter the elements in second matrix");
    for(int i=0;i<r2;i++)
    {
        for(int j=0;j<c2;j++)
        {
            scanf("%d",&B[i][j]);
        }
    }
    C[r1][c2];
    if(c1==r2)
    {
        for(int i=0;i<r1;i++)
        {
            for(int j=0;j<c2;j++)
            {
                C[i][j]=0;
                for(int k=0;k<r2;k++)
                {
                    C[i][j]=C[i][j]+A[i][k]*B[k][j];
                }
            }
        }
    }
    else
    {
        printf("first matrix column is not same as second matrix row so multiplication not possible");
    }
    printf("multiplication of matrix A and B=\n");
    for(int i=0;i<r1;i++)
    {
         for(int j=0;i<r2;j++)
         {
             printf("%d\t",C[i][j]);
         }
         printf("\n");
    }
}


