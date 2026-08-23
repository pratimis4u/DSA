#include<stdio.h>
void main(){
int a[5][5],b[5][5],c[5][5],size;
 printf("Enter the size of the array ");
    scanf("%d",&size);
    printf("Enter the elements in First array\n");
    for(int i=0;i<size;i++){
             for(int j=0;j<size;j++){
            scanf("%d",&a[i][j]);
    }
    }
    printf("\nArray elements are\n");
    for(int i=0;i<size;i++){
            for(int j=0;j<size;j++){
            printf("%d\t",a[i][j]);
    }
    printf("\n");
}
     printf("Enter the elements in Second array\n");
    for(int i=0;i<size;i++){
             for(int j=0;j<size;j++){
            scanf("%d",&b[i][j]);
    }
    }
    printf("\nArray elements are\n");
    for(int i=0;i<size;i++){
            for(int j=0;j<size;j++){
            printf("%d\t",b[i][j]);
    }
    printf("\n");
}
    for(int i=0;i<size;i++){
             for(int j=0;j<size;j++){
            c[i][j]=a[i][j]+b[i][j];
    }
    }
    printf("\nArray elements are\n");
    for(int i=0;i<size;i++){
            for(int j=0;j<size;j++){
            printf("%d\t",c[i][j]);
    }
    printf("\n");
}
}
