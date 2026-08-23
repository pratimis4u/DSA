#include<stdio.h>
#define max 10


int q[max],f=0,r=0;


void enqueue();
void dequeue();
void display();


void main()
{
    int ch;
    while(1)
    {
        printf("\t\t\t 1.Insert\n");
        printf("\t\t\t 2.Delete\n");
        printf("\t\t\t 3.Display\n");
        printf("\t\t\t 4.Exit\n");

        printf("Enter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
        printf("\n");
    }
}


void enqueue()
{
    if(r==max)
    {
        printf("Queue is full\n");
    }
    else
    {
        int x;
        printf("Enter value to be inserted: ");
        scanf("%d",&x);
        q[r]=x;
        r=r+1;
    }
}



void dequeue()
{
    if(f==r)
    {
        printf("Queue is empty\n");
    }
    else
    {
        printf("Deleted element: %d",q[f]);
        f=f+1;
        if(f==r)
        {
            f=r=0;
        }
    }
}



void display()
{
    if(f==r)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        printf("Queue elements: \n");
        for(int i=f;i<r;i++)
        {
            printf("%d\n",q[i]);
        }
    }
}
