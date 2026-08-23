#include<stdio.h>
struct student
{
    char name[50];
    int roll;
    float marks;
};
void main()
{
    struct student s[10];
    int i,size;
    printf("enter the no. of students:");
    scanf("%d",&size);
    for(i=0;i<size;i++)
    {
        printf("enter name:");
        scanf("%s",&s[i].name);
        printf("\nenter roll no.:");
        scanf("%d",&s[i].roll);
        printf("\nenter marks:");
        scanf("%f",&s[i].marks);
    }
    for(i=0;i<size;i++)
    {
        printf("name=%s",s[i].name);
        printf("\nroll no.=%d",s[i].roll);
        printf("\nmark=%f",s[i].marks);
        printf("\n");
    }
}
