#include<stdio.h>
#define n 4



int adj_mat[n][n];



void read();
void print();
void in_degree();
void out_degree();



void main()
{
    int ch;

    read();

    while(1)
    {
        printf("\t\t1.In-degree\n");
        printf("\t\t2.Out-degree\n");
        printf("\t\t3.Print\n");
        printf("\t\t4.exit\n");

        printf("Enter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
        case 1:
            in_degree();
            break;
        case 2:
            out_degree();
            break;
        case 3:
            print();
            break;
        case 4:
            exit(0);
        default:
            printf("Invalid choice\n");

        }
        printf("\n");
    }
}



void read()
{
    printf("Enter matrix elements\n");
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&adj_mat[i][j]);
}



void print()
{
    printf("Matrix is\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
            printf("%d\t",adj_mat[i][j]);
        printf("\n");
    }

}



void in_degree()
{
    int sum;
    for(int i=0;i<n;i++)
    {
        sum=0;
        for(int j=0;j<n;j++)
            sum=sum+adj_mat[j][i];
        printf("%d is in-degree of %d node\n",sum,i+1);
    }

}



void out_degree()
{
    int sum;
    for(int i=0;i<n;i++)
    {
        sum=0;
        for(int j=0;j<n;j++)
            sum=sum+adj_mat[i][j];
        printf("%d is out-degree of %d node\n",sum,i+1);
    }

}
