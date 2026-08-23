#include<stdio.h>
void main()
{

    int a[10],temp,size,flag;
    printf("enter the size of array");
    scanf("%d",&size);
    printf("enter the element in array\n ");
    for(int i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i=0;i<size-2;i++)
    {
        flag=0;
        for(int j=0;j<size-2;j++)
        {
            if(a[i]>a[i+1])
            {
                flag+1;
                temp=a[i];
                a[i]=a[i+1];
                a[i+1]=temp;
            }
        }
        if(flag==0)
        {
            break;
        }
        for(int i=0;i<5;i++)
        {
            printf("%d\t",a[i]);
        }
    }
}
