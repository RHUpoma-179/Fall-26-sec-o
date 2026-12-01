//WAP that will take n integers into an array A, and then copy all numbers in reverse order from array A to another array B. Finally show all elements of both array A and B.

#include <stdio.h>

int main() 
{
   int n;
   printf("enter the size of the both arrays");
   scanf("%d", &n);
   int arr1[n], arr2[n], index;
   printf("enter the numbers for the first array");
   for(index=0; index<n; index++)
   {
    scanf("%d", &arr1[index]);
   } 
   int reveArr[n];
   for(index=0; index<n; index++)
   {
    reveArr[index]=arr1[n-1-index];
   }
   for(index=0; index<n; index++)
   {
    arr2[index]=reveArr[index];
   }
   for(index=0; index<n; index++)
   {
   printf("%d", arr1[index]);
   }
   for(index=0; index<n; index++)
   {
    printf("%d", arr2[index]);
   }
    return 0;
}
