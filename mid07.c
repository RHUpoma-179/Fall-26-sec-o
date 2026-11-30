//WAP that will take n integer numbers into an array, and then reverse all the integers within that array. Finally print them all from 0 index to last valid index.

#include <stdio.h>

int main() {
   int n;
   printf("enter the size of the array");
   scanf("%d", &n); 
   int arr[n], index;
   printf("enter the indexed values ");
   for (index=0; index<n; index++)
   {
    scanf("%d", &arr[index]);
   }
   int temp;
   for(index=0; index<n/2; index++)
   {
    temp=arr[index];
    arr[index]=arr[n-1-index];
    arr[n-1-index]=temp;
   }
 for(index=0; index<n; index++)
   {
    printf("%d", arr[index]);
   }
    return 0;
}
