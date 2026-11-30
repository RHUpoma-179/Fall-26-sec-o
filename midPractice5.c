
//WAP that will take n integer numbers into an array, and then sum up all the even indexed integers in that array.

#include <stdio.h>
int main() 
{
  int n;
  printf("enter the size of the array");
  scanf("%d", &n);
  int arr[n], index;
  printf("enter the values for every integers");
  for(index=0; index<n; index++)
  {
    scanf("%d", &arr[index]);
  }
  int sum=0;
  for(index=0; index<n; index++)
  {
    if(index%2==0)
    {
        sum=sum+arr[index];
    }
  }
  printf("%d", sum);

}
