#include<stdio.h>
#define max 5
int stack[max],top;
top=-1;
void push()
{
    int x;
    printf("enter element you want to push ");
    scanf("%d",&x);
    if(top==max-1)
    {
        printf("\nStack is full");
    }
    else
    {
        top=top+1;
        stack[top]=x;
    }
}
void pop()
{
    if(top==-1)
    {
        printf("\nStack is empty");
    }
    else
    {
        printf("\n%d is deleted",stack[top]);
        top=top-1;
    }
}
void top_ele()
{
    if(top==-1)
    {
        printf("\nStack is empty");
    }
    else
    {
        printf("\n%d is top element",stack[top]);

    }
}
void display()
{
    int i;
    if(top==-1)
    {
        printf("\nStack is empty");
    }
    else
    {
        printf("\n");
        for(i=top;i>=0;i--)
        {
            printf("%d\t",stack[i]);
        }
    }
}
void main()
{

    int choice;
    while(1)
    {
        printf("Press 1 to push");
        printf("\nPress 2 to pop");
        printf("\nPress 3 to display top element");
        printf("\nPress 4 to display elements");
        printf("\nPress 5 to exit");
        printf("\nEnter your choice ");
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
            top_ele();
            break;
        case 4:
            display();
            break;
        case 5:
            exit(0);
            break;
        default:
            printf("\nInvalid choice\n");
        }
        printf("\n");



    }
}
