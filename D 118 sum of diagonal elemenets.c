#include <stdio.h>
#include <stdlib.h>

int main()
{
int n;
printf("enter the number of rows and columns: ");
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
int sum=0;
for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
                {
                    if(i==j)
                        sum+=arr[i][j];
                }
        }
printf("The sum of diagonal elements is : %d",sum);
}
