#include<stdio.h>
int r,c,array[10][10];
void create arr[int r, int c,int m[][c];
{
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&m[i][j]);
            printf("\n")
        }
    }
}
void showArr(int r,int c,int m[][c])
{
    for(int j=0;j<c;++j)
        {
            printf("%d",m[i][j]);
        }
        printf("\n")
    }
}
void findrowcol(int r,int c,int m[][c]);
{
    int i,j;
    int rowsum,colsum;
    for(int i=0;i<r;i++)
    {
        rowsum=0;
        for(int j=0;j<c;j++)
        {
            rowsum+=m[i][j];
        }
        printf("\n rowsum in row %d:%d",i+1,rowsum);
    }
    printf("\n");
    for(i=0;i<c;i++)
    {
        colsum=0;
        for(j=0;j<r;j++)
        {
            colsum+=m[j][i];
        }
        printf("\n colsum in column %d:%d",i+1,colsum);
    }
}
int main()
{
    printf("row of the matrix:");
    scanf("%d",&r);
    printf("col of the matrix:");
    scanf("%d",&c);
    printf("\nenter elements of matrix:\n");
    createArr(r,c,Array);
    printf("\nmatrix1 is:\n");
    showArr(r,c,Array);
    findRowcol(r,c,Array);
}
