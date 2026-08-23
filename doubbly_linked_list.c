#include<stdio.h>
#include<stdlib.h>



struct node
{
    int data;
    struct node * pre;
    struct node * next;
}*first=NULL,*temp=NULL;



void insert_beg();
void insert_last();
void insert_after_key();
void insert_after_key2();
void delete_key();
void delete_after_key();
void display();
void display_rev();



void main()
{

    int ch;

    while(1)
    {
        printf("\t\t\t1.Insert at beginning\n");
        printf("\t\t\t2.Insert at last\n");
        printf("\t\t\t3.Insert after key element\n");
        printf("\t\t\t4.Insert after key element if not found insert at last\n");
        printf("\t\t\t5.Delete key element\n");
        printf("\t\t\t6.Delete after key element\n");
        printf("\t\t\t7.Display\n");
        printf("\t\t\t8.Display Reverse\n");
        printf("\t\t\t9.Exit\n");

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
            insert_after_key();
            break;
        case 4:
            insert_after_key2();
            break;
        case 5:
            delete_key();
            break;
        case 6:
            delete_after_key();
            break;
        case 7:
            display();
            break;
        case 8:
            display_rev();
            break;
        case 9:
            exit(0);
        default:
            printf("Invalid choice\n");
        }
        printf("\n");
    }
}




void insert_beg()
{
    int x;
    temp=(struct node*)malloc(sizeof(struct node));
    printf("Enter value to be stored: ");
    scanf("%d",&x);
    temp->data=x;
    temp->next=NULL;
    temp->pre=NULL;
    if(first==NULL)
    {
        first=temp;
    }
    else
    {
        temp->next=first;
        first->pre=temp;
        first=temp;
    }
}



void insert_last()
{
    int x;
    struct node *current;
    temp=(struct node*)malloc(sizeof(struct node));
    printf("Enter value to be stored: ");
    scanf("%d",&x);
    temp->data=x;
    temp->next=NULL;
    temp->pre=NULL;
    if(first==NULL)
    {
        first=temp;
    }
    else
    {
        current=first;
        while(current->next!=NULL)
        {
            current=current->next;
        }
        current->next=temp;
        temp->pre=current;
    }
}



void insert_after_key()
{
    struct node*current;
    int x,key;
    printf("Enter key value:");
    scanf("%d",&key);
    current=first;
    while(current->data!=key&&current!=NULL)
    {
        current=current->next;
    }
    if(current==NULL)
    {
        printf("Key not found\n");
    }
    else if(current->data==key)
    {
        temp=(struct node*)malloc(sizeof(struct node));
        printf("Key found. Enter value to be inserted: ");
        scanf("%d",&x);
        temp->data=x;
        current->next->pre=temp;
        temp->next=current->next;
        temp->pre=current;
        current->next=temp;
    }
}



void insert_after_key2()
{
    struct node*current;
    int x,key;
    temp=(struct node*)malloc(sizeof(struct node));
    printf("Enter value to be inserted: ");
    scanf("%d",&x);
    temp->data=x;
    temp->next=NULL;
    temp->pre=NULL;
    printf("Enter key value:");
    scanf("%d",&key);
    current=first;
    while(current->data!=key&&current->next!=NULL)
    {
        current=current->next;
    }
    if(current->next==NULL)
    {
        printf("Key not found so element inserted at last\n");
        current->next=temp;
        temp->pre=current;
    }
    else if(current->data==key)
    {
        current->next->pre=temp;
        temp->next=current->next;
        temp->pre=current;
        current->next=temp;
    }
}



void delete_key()
{
    struct node*current,*prev;
    int key;
    printf("Enter key: ");
    scanf("%d",&key);
    current=first;
    while(current->data!=key&&current!=NULL)
    {
        prev=current;
        current=current->next;
    }
    if(current==NULL)
    {
        printf("Key not found\n");
    }
    else if(current->data==key)
    {
        current->next->pre=prev;
        prev->next=current->next;
        free(current);
    }
}



void delete_after_key()
{
    struct node*current,*delete_node;
    int key;
    printf("Enter key: ");
    scanf("%d",&key);
    current=first;
    while(current->data!=key&&current!=NULL)
    {
        current=current->next;
    }
    delete_node=current->next;
    if(current==NULL)
    {
        printf("Key not found\n");
    }
    else if(current->data==key)
    {
        delete_node->next->pre=current;
        current->next=delete_node->next;
        free(delete_node);
    }
}



void display()
{
    temp=first;
    if(first==NULL)
    {
        printf("No node\n");
    }
    else
    {
        while(temp->next!=NULL)
        {
            printf("%d->",temp->data);
            temp=temp->next;
        }
        printf("%d",temp->data);
    }
}
void display_rev()
{
    if(first==NULL)
    {
        printf("No node\n");
    }
    else
    {
        temp=first;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        while(temp->pre!=NULL)
        {
            printf("%d->",temp->data);
            temp=temp->pre;
        }
        printf("%d",temp->data);
    }
}
