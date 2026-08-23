#include<stdio.h>
#include<stdlib.h>


struct node
{
    int data;
    struct node *link;

}*top=NULL;


void push();
void pop();
void destroy();
void print_top();
void stack_count();
void empty();


void main()
{
    int choice;

    while(1)
    {
        printf("\t\t\t 1. Push an element\n");
        printf("\t\t\t 2. Pop an element\n");
        printf("\t\t\t 3. Check if stack is empty\n");
        printf("\t\t\t 4. Count/Display element present in stack\n");
        printf("\t\t\t 5. Empty and Destroy stack\n");
        printf("\t\t\t 6. Print top element\n");
        printf("\t\t\t 7. Exit\n");

        printf("Enter your choice: ");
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
            destroy();
            exit(0);
        default:
            printf("Invalid choice\n");
            break;

        }

    }
}


void push()
{
    int val;
    struct node *temp;
    temp=(struct node *)malloc(sizeof(struct node));
    printf("\n Enter value in Stack: ");
    scanf("%d",&val);
    temp->data=val;
    temp->link=top;
    top=temp;
}


void pop()
{
    struct node * temp;
    if(top==NULL)
    {
        printf("Stack is empty");
    }
    else
    {
        temp=top;
        printf("Value popped out is %d\n",temp->data);
        top=top->link;
        free(temp);
    }
}


void empty()
{
    if(top==NULL)
    {
        printf("Stack is empty\n");
    }
    else
    {
        printf("Elements are present,Stack is not empty\n");
    }
}


void stack_count()
{
    int count=0;
    struct node* temp;
    temp=top;
    if(top==NULL)
    {
        printf("Stack is empty\n");
    }
    while(temp!=NULL)
    {
        printf("%d\n",temp->data);
        temp=temp->link;
        count++;
    }
    printf("Size of stack is %d\n",count);
}


void destroy()
{
    while(top!=NULL)
    {
        pop();
    }
    printf("Stack Destroyed\n");
}


void print_top()
{
    if(top==NULL)
    {
        printf("\nTop is not available for empty stack\n");
    }
    else
    {
        printf("\nTop of stack is %d\n",top->data);
    }
}




