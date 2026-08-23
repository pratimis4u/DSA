#include<stdio.h>
#include<stdlib.h>


struct node
{
    int data;
    struct node * next;
}*first,*temp;


void insert_beg();
void insert_end();
void insert_any();
void del_first();
void del_last();
void del_any();
void display();
void search();


void main()
{
    int ch;

    while(1)
    {
        printf("\t\t\t1.Insert at beginning\n");
        printf("\t\t\t2.Insert at last\n");
        printf("\t\t\t3.Insert in between\n");
        printf("\t\t\t4.Delete first node\n");
        printf("\t\t\t5.Delete last node\n");
        printf("\t\t\t6.Delete in between node\n");
        printf("\t\t\t7.Display\n");
        printf("\t\t\t8.Search\n");
        printf("\t\t\t9.Exit\n");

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
            insert_any();
            break;
        case 4:
            del_first();
            break;
        case 5:
            del_last();
            break;
        case 6:
            del_any();
            break;
        case 7:
            display();
            break;
        case 8:
            search();
            break;
        case 9:
            exit(0);
        default:
            printf("\nInvalid choice");
        }
    }

}



void insert_beg()
{
    int x;
    temp=(struct node*)malloc(sizeof(struct node));
    printf("\nEnter data to be stored: ");
    scanf("%d",&x);
    temp->data=x;
    temp->next=NULL;
    if(first==NULL)
    {
        first=temp;
    }
    else
    {
        temp->next=first;
        first=temp;
    }
}



void insert_end()
{
    int x;
    struct node*last;
    temp=(struct node*)malloc(sizeof(struct node));
    printf("\nEnter data to be stored: ");
    scanf("%d",&x);
    temp->data=x;
    temp->next=NULL;
    if(first==NULL)
    {
        first=temp;
    }
    else
    {
        last=first;
        while(last->next!=NULL)
        {
            last=last->next;
        }
        last->next=temp;
    }
}



void insert_any()
{
    int x,pos,count=1;
    printf("\nEnter data to be stored: ");
    scanf("%d",&x);
    printf("\nEnter position where you want to store data: ");
    scanf("%d",&pos);
    temp=(struct node*)malloc(sizeof(struct node));
    temp->data=x;
    if(first==NULL)
    {
        temp->next=first;
        first=temp;
    }
    else if(pos==1)
    {
        temp->next=first;
        first=temp;
    }
    else
    {
        struct node * current;
        current=first;
        while(count<pos-1&&current!=NULL)
        {
            count=count+1;
            current=current->next;
        }
        if(count==pos-1)
        {
            temp->next=current->next;
            current->next=temp;
        }
        else if(current==NULL)
        {

            printf("\nNOT ENOUGH NODE");
        }

    }
}



void del_first()
{
    temp=first;
    if(first==NULL)
    {
        printf("No node id present\n");
    }
    else
    {
        printf("%d is deleted",first->data);
        first=first->next;
    }
    free(temp);
}



void del_last()
{
    struct node* previous;
    temp=first;
    if(first==NULL)
    {
        printf("No node is present\n");
    }
    else if(first->next==NULL)
    {
        printf("%d is deleted",first->data);
        free(first);
    }
    else
    {
        temp=first;
        while(temp->next!=NULL)
        {
            previous=temp;
            temp=temp->next;
        }
        printf("%d is deleted",temp->data);
        previous->next=NULL;
        free(temp);
    }
}



void del_any()
{
    struct node * pre;
    int pos,count=1;
    printf("\nEnter position of node which you want to delete: ");
    scanf("%d",&pos);
    if(first==NULL)
    {
        printf("\nNo node is present");
    }
    else if(pos==1)
    {
        printf("%d is deleted",first->data);
        first=first->next;
    }
    else
    {
        temp=first;
        while(count!=pos&&temp!=NULL)
        {
            count=count+1;
            pre=temp;
            temp=temp->next;
        }
        if(count==pos)
        {
            pre->next=temp->next;
            free(temp);
        }
        else if(temp==NULL)
        {
            printf("\nNot enough node");
        }
    }
}



void display()
{
    int count=0;
    temp=first;
    if(first==NULL)
    {
        printf("No node is present\n");
    }
    else
    {
        while(temp!=NULL)
        {
            printf("%d",temp->data);
            printf("->");
            temp=temp->next;
            count=count+1;
        }
        printf("NULL\n");
        printf("No. of node= %d\n",count);
    }
}



void search()
{
    int key,i=1;
    printf("\nEnter the value you want to search: ");
    scanf("%d",&key);
    temp=first;
    while(temp!=NULL)
    {
        if(temp->data==key)
        {

            printf("Element fount at position %d\n",i);
            break;
        }
        else
        {
            temp=temp->next;
        }
        i=i+1;
    }

}


