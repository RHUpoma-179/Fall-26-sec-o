//WAP that will take n integer numbers into an array, and then find the maximum  among them with its index position.

#include <stdio.h>

int main() 
{
   int n;
   printf("enter the size of the array");
   scanf("%d", &n);
   int arr[n], index;
   printf("enter the values for every index");
   for(index=0; index<n; index++) 
   {
    scanf("%d", &arr[index]);
   }
   int max=arr[0], max_index;
   for(index=1; index<n; index++)
   {
    if(max<arr[index])
    {
        max=arr[index];
        max_index=index;
    }
   }
   printf("%d\n", max);
   printf("%d\n", max_index);
    return 0;
}
