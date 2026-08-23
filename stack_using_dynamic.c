#include<stdio.h>
#include<stdlib.h>
struct node
{
 int data;
 struct node*link;
}
*top=NULL;
void push();
void pop();
void empty();
void stack_count();
void destroy();
void print_top();

void main()
{
    int choice;
    while(1)
    {
        printf("1.push an element\n");
        printf("2.pop an element\n");
        printf("3.check if stack is empty\n");
        printf("4.count/display elements present in stack\n");
        printf("5.empty and destroy element present in stack\n");
        printf("6.print top of the stack\n");
        printf("7.exit\n");
        printf("enter your choice\t");
        scanf("%d",&choice);
        switch(choice)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            empty();
            break;
        case 4:
            stack_count();
            break;
        case 5:
            destroy();
            break;
        case 6:
            print_top();
            break;
        case 7:
            exit(0);
        default:
            printf("wrong choice\n");
        }
    }
}
void push()
{
    int val,count;
    struct node *temp;
    temp=(struct node *)malloc(sizeof (struct node));
    count=st_count();
    printf("\nEnter value which you want to push into the stack:\n");
    scanf("%d",&val);
    temp->data=val;
    temp->link=top;
    top=temp;
}
void pop()
{
    struct node*temp;
    if (top==NULL)
        printf("**stack is empty**\n");
    else
    {
        temp=top;
        printf("value popped out is%d\n",temp->data);
        top=top->link;
        free(temp);
    }
}
void empty()
{
    if (top==NULL)
        printf("stack is empty\n");
    else
        printf("element are present,stack is not empty\n");
}
void stack_count()
{
    int count=0;
    struct node*temp;
    temp=top;
    while(temp!=NULL)
    {
        printf("%d\n",temp->data);
        temp=temp->link;
        count++;
    }
    printf("size of stack is %d\n",count);
}
int st_count()
{
    int count=0;
    struct node*temp;
    temp=top;
    while(temp!=NULL)
    {
        temp=temp->link;
        count++;
    }
    return count;
}
void destroy()
{
   //struct node*temp;
   //temp=top;
    while(top!=NULL)
    {
        pop();
    }
    printf("stack destroyed\n");
}
void print_top()
{
    if (top==NULL)
        printf("\n**top is not available for an empty stack**\n");
    else
        printf("\ntop of the stack is %d\n",top->data);
}
