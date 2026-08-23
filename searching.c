#include<stdio.h>
void main()
{
    int a[10],size,key;
    printf("Enter the size of the array ");
    scanf("%d",&size);
    printf("Enter the elements in array ");
    for(int i=0;i<size;i++){
            scanf("%d",&a[i]);
    }
    printf("\nArray elements are");
    for(int i=0;i<size;i++){
            printf("%d\t",a[i]);
    }
    printf("\nEnter the element you want to search in the array ");
    scanf("%d",&key);
    for(int i=0;i<size;i++){
        if(a[i]==key){
            printf("\nElement found at index %d",i);
            break;
        }

    }

}

