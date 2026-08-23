#include<stdio.h>
#define max 5



int queue[max],front=-1,rear=-1;



void enqueue()
{
    int ele;
    printf("Enter element to be inserted: ");
    scanf("%d",&ele);
    if(front==-1&&rear==-1)
    {
        front=0;
        rear=0;
        queue[rear]=ele;

    }
    else if((rear+1)%max==front)
    {
        printf("Queue Overflow\n");
    }
    else
    {
        rear=(rear+1)%max;
        queue[rear]=ele;
    }
}



void dequeue()
{

    if((front==-1)&&(rear==-1))
    {

        printf("Queue Underflow");
    }
    else if(front==rear)
    {
        printf("%d is deleted\n",queue[front]);
        front=-1;
        rear=-1;
    }
    else
    {
        printf("%d is deleted\n",queue[front]);
        front=(front+1)%max;
    }
}



void display()
{
    int i=front;
    if(front==-1&&rear==-1)
    {
        printf("Queue is empty\n");
    }
    else
    {
        printf("Elements in Queue are:-\n");
        while(i<=rear)
        {
            printf("%d\t",queue[i]);
            i=(i+1)%max;

        }
    }
}



void main()
{
    int choice=1,x;

    while(1)
    {
        printf("\t\t\t1.Insert\n");
        printf("\t\t\t2.Delete\n");
        printf("\t\t\t3.Display\n");
        printf("\t\t\t4.Exit\n");

        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice)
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
