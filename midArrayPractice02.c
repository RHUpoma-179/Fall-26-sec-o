//WAP sum of the integers of a number 

#include <stdio.h>
int main()
{
   int n;
   printf("enter the length of the array");
   scanf("%d", &n);
   int num[n], index;
   printf("enter the number");
   for(index=0; index<n; index++)
   {
    scanf("%d", &num[index]);
   }
    int sum=0;
    for (index=0; index<n; index++)
    {
        sum=sum+num[index];
    }
    printf("%d", sum);
    return 0;
}
