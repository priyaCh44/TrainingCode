#include<stdio.h> 
int main(){
    int r,c;
    printf("Enter number of Rows:");
    scanf("%d",&r);
    printf("Enter number of column:");
    scanf("%d",&c);
   int arr[r][c];
    int i , j;

    for( i=0;i<r;i++)
    {
        for( j=0;j<c;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
     {
        printf("%d ",arr[i][j]);
     }
     printf("\n");
    }
    return 0;
}