#include<stdio.h>
void main()
{
    int a[10],size,key;
    printf("enter the size of the array ");
    scanf("%d",&size);
    printf("Enter the elements in array ");
    for(int i=0;i<size;i++){
            scanf("%d",&a[i]);
    }
    printf("array elements are");
    for(int i=0;i<size;i++){
            printf("%d\t",a[i]);
    }

}
