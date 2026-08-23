#include<stdio.h>
#include<stdlib.h>



struct queue
{
    int data;
    struct queue *next;
}*front,*rear,*temp;



void enqueue()
{

    int x;
    printf("Enter elemets to be inserted: ");
    scanf("%d",&x);
    temp=(struct queue*)malloc(sizeof(struct queue));
    temp->data=x;
    if(front==NULL&&rear==NULL)
    {
        front=temp;
        rear=temp;
    }
    else{
        rear->next=temp;
        rear=temp;
        rear->next=front;
    }
}



void dequeue()
{
    temp=front;
    if(front==NULL)
    {
        printf("Queue is empty\n");
    }
    else
    {
        printf("%d is deleted",front->data);
        front=front->next;
        free(temp);
        rear->next=front;
    }
}



void display()
{
    temp=front;
    if(front==NULL)
    {
        printf("Queue is empty\n");
    }
    else
    {
        while(temp->next!=front)
        {
            printf("%d\n",temp->data);
            temp=temp->next;
        }
        printf("%d\n",temp->data);
    }

}



void main()
{
    int ch;

    while(1)
    {
        printf("\t\t\t1.Insert\n");
        printf("\t\t\t2.Delete\n");
        printf("\t\t\t3.Display\n");
        printf("\t\t\t4.Exit\n");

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
