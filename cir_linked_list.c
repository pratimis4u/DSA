#include<stdio.h>
#include<stdlib.h>


struct node
{
    int data;
    struct node * next;
}*first,*last,*temp;


void insert_beg();
void insert_end();
void display();


void main()
{
    int ch;

    while(1)
    {
        printf("\t\t\t1.Insert at beginning\n");
        printf("\t\t\t2.Insert at last\n");
        printf("\t\t\t3.Display\n");
        printf("\t\t\t4.Exit\n");

        printf("Enter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
        case 1:
            insert_beg();
            break;
        case 2:
            insert_end();
            break;
        case 3:
            display();
            break;
        case 4:
            exit(0);
        default:
            printf("\nInvalid choice\n");
        }
    }
}



void insert_beg()
{
    int x;
    temp=(struct node *)malloc(sizeof(struct node));
    printf("Enter the value: ");
    scanf("%d",&x);
    temp->data=x;
    if(first==NULL)
    {
        first=temp;
        last=temp;
        last->next=first;
    }
    else
    {
        temp->next=first;
        first=temp;
        last->next=first;
    }
}



void insert_end()
{
    int x;
    temp=(struct node *)malloc(sizeof(struct node));
    printf("Enter the value: ");
    scanf("%d",&x);
    temp->data=x;
    if(first==NULL)
    {
        first=temp;
        last=temp;
        last->next=first;
    }
    else
    {
        last->next=temp;
        last=temp;
        temp->next=first;
    }
}



void display()
{
    if(first==NULL)
    {
        printf("\nNo node is present\n");
    }
    else
    {
        temp=first;
        while(temp->next!=first)
        {
            printf("%d->",temp->data);
            temp=temp->next;
        }
        printf("%d-->",temp->data);
        printf("%d\n",first->data);
    }
}
