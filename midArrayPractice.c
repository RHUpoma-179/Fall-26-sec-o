#include <stdio.h>

int main() 
{
    int n;
   printf("enter the length of the array");
   scanf("%d", &n);
   int  Originalarr[n], index;
   printf("enter the items for every index");
   for(index=0; index<n; index++)
   {
    scanf("%d", &Originalarr[index]);
   }
   int reverseArr[n];
   for(index=0; index<n; index++)
   {
    reverseArr[index]=Originalarr[n-1-index];
    printf("%d", reverseArr[index]);
   }
    return 0;
}
