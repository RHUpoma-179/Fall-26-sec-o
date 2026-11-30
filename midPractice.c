#include <stdio.h>

int main() {
  int n;
  printf("enter the size of the both original arrays");
  scanf("%d", &n);
  int arr1[n], arr2[n];
  int index;
  printf("enter the indexed values for the first array");
  for(index=0; index<n; index++)
  {
    scanf("%d", &arr1[index]);
  }
  printf("enter the indexed values for the second array");
  for(index=0; index<n; index++)
  {
    scanf("%d", &arr2[index]);
  }
  int arr3[n];
  for(index=0; index<n; index++)
  {
    arr3[index]=arr1[index]+arr2[index]  ;
    printf("%d", arr3[index]);
    }

    return 0;
}
