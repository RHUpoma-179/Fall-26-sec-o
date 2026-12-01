//delete an item from array

#include <stdio.h>

int main() 
{
   int n;
   printf("enter the size of the array");
   scanf("%d", &n);
   int arr[n], index;
   printf("enter the values of the array");
   for(index=0; index<n; index++)
   {
    scanf("%d", &arr[index]);
   }
   int position;
   printf("enter the index or the position to delete the item");
   scanf("%d", &position);
   for(index=position; index<n-1; index++)
   {
     arr[index]=arr[index+1];
     printf("%d", arr[index]);
   }


    return 0;
}
