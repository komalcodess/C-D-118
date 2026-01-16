#include <stdio.h>
#include <stdlib.h>

int main()
{
   int n;
   printf("Enter the number of rows and columns: ");
   scanf("%d",&n);
   int arr[n][n];
   printf("Enter all the elements: ");
   for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
                {
                    scanf("%d",&arr[i][j]);
                }
        }
    int k;
    printf("Enter the element you want to find: ");
    scanf("%d",&k);
    int count=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(arr[i][j]==k)
                count++;
        }
    }
    printf("The frequency of %d is: %d",k,count);
    }
