#include<stdio.h>
#define n 4


int adj_mat[n][n],visited[n],check=0,f=0,r=0,queue[n];


void read();
void bfs(int);
void print();
void connectivity();
void reachability();
void enqueue(int v);
int dequeue();


void main()
{
    int ch,v;

    read();

    while(1)
    {
        printf("\t\t1.BFS\n");
        printf("\t\t2.connectivity\n");
        printf("\t\t3.reachability\n");
        printf("\t\t4.Print\n");
        printf("\t\t5.exit\n");

        printf("Enter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
        case 1:
            printf("From which node you want to start BFS: ");
            scanf("%d",&v);
            bfs(v);
            break;
        case 2:
            connectivity();
            break;
        case 3:
            reachability();
            break;
        case 4:
            print();
            break;
        case 5:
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



void connectivity()
{
    int flag=1;
    if(check==0)
    {
        printf("Perform BFS first\n");
    }
    else
    {
        for(int i=0;i<n;i++)
        {
            if(visited[i]==0)
            {
                flag=0;
                break;
            }
        }
        if(flag==1)
            printf("It is a Connected Graph\n");
        else
            printf("Not a Connected Graph\n");

    }

}



void reachability()
{
    if(check==0)
    {
        printf("Perform BFS first\n");
    }
    else
    {
        for(int i=0;i<n;i++)
        {
            if(visited[i]==0)
            {
                printf("%d is not reachable\n",i);
            }
            else
                printf("%d is reachable\n",i);
        }

    }


}



void enqueue(int v)
{
    if(r==n)
        printf("Queue is full");
    else
    {
        queue[r]=v;
        r=r+1;
    }
}



int dequeue()
{
    if(f==r)
    {
        printf("Queue is empty");
    }
    else{
        int temp=queue[f];
        f=f+1;
        if(f==r)
        {
            f=0;
            r=0;
        }
        return temp;
    }
}



int isempty()
{
    if(f==r)
        return 1;
    else
        return 0;
}



void bfs(int v)
{
    check=check+1;
    enqueue(v);
    while(!isempty())
    {
        v=dequeue();
        for(int i=0;i<n;i++)
        {

            if(adj_mat[v][i]==1&&visited[i]==0)
            {

                enqueue(i);
                visited[i]=1;
            }
        }
    }
}


