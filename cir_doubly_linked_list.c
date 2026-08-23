#include<stdio.h>
#include<stdlib.h>



struct node
{
    int data;
    struct node * pre;
    struct node * next;
}*first,*temp,*last;

void insert_beg();
void insert_last();
void delete_last();
void delete_beg();
void display();
void display_rev();

void main()
{
    int ch;

    while(1)
    {
        printf("\t\t\t1.Insert at beginning\n");
        printf("\t\t\t2.Insert at last\n");
        printf("\t\t\t3.Delete beginning\n");
        printf("\t\t\t4.Delete last\n");
        printf("\t\t\t5.Display\n");
        printf("\t\t\t6.Display Reverse\n");
        printf("\t\t\t7.Exit\n");

        printf("Enter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
        case 1:
            insert_beg();
            break;
        case 2:
            insert_last();
            break;
        case 3:
            delete_beg();
            break;
        case 4:
            delete_last();
            break;
        case 5:
            display();
            break;
        case 6:
            display_rev();
        case 7:
            exit(0);
        default:
            printf("\nInvalid choice\n");
        }
        printf("\n");
    }
}

void insert_beg()
{
    int x;
    printf("Enter value to be inserted: ");
    scanf("%d",&x);
    temp=(struct node*)malloc(sizeof(struct node));
    temp->data=x;
    temp->pre=NULL;
    temp->next=NULL;
    if(first==NULL)
    {
        first=temp;
        last=temp;
        last->next=first;
        first->pre=last;
    }
    else
    {
        temp->next=first;
        first->pre=temp;
        temp->pre=last;
        last->next=temp;
        first=temp;
    }
}
void insert_last()
{
    int x;
    printf("Enter value to be inserted: ");
    scanf("%d",&x);
    temp=(struct node*)malloc(sizeof(struct node));
    temp->data=x;
    temp->pre=NULL;
    temp->next=NULL;
    if(first==NULL)
    {
        first=temp;
        last=temp;
        last->next=first;
        first->pre=last;
    }
    else
    {
        last->next=temp;
        temp->pre=last;
        last=temp;
        last->next=first;
        first->pre=last;
    }
}
void delete_last()
{
    if(first==NULL)
    {
        printf("No Nodes\n");
    }
    else if(first==last)
    {
        printf("%d is deleted",first->data);
        free(first);
        free(last);
    }
    else
    {
        temp=last;
        printf("%d is deleted",last->data);
        last=last->pre;
        first->pre=last;
        last->next=first;
        free(temp);
    }
}
void delete_beg()
{
    if(first==NULL)
    {
        printf("No Nodes\n");
    }
    else if(first==last)
    {
        printf("%d is deleted",first->data);
        free(first);
        free(last);
    }
    else
    {
        temp=first;
        printf("%d is deleted",first->data);
        first=first->next;
        first->pre=last;
        last->next=first;
        free(temp);
    }
}
void display()
{
    if(first==NULL)
        printf("No Nodes\n");
    else
    {
        temp=first;
        while(temp->next!=first)
        {
            printf("%d ",temp->data);
            temp=temp->next;
        }
        printf("%d ",temp->data);
    }


}
void display_rev()
{
    if(first==NULL)
        printf("No Nodes\n");
    else
    {
        temp=last;
        while(temp->pre!=last)
        {
            printf("%d ",temp->data);
            temp=temp->pre;
        }
        printf("%d ",temp->data);
    }
}
