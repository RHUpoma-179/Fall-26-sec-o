//WAP that will take n integer numbers as input in an array and then insert a number in a position specified by the user in the array.

#include <stdio.h>

int main() {
    int n;
    printf("enter the size of the array");
    scanf("%d", &n);
    int arr[n+1], index;
    printf("enter the values of the array");
    for(index=0; index<n; index++)
    {
        scanf("%d", &arr[index]);
    }
    int num, position;
    printf("enter the number you want to insert and enter the position");
    scanf("%d %d", &num, &position);
    for(index=n; index>n; index--)
    {
        arr[index]=arr[index-1];
    }
    arr[position-1]=num;
    for(index=0; index<=n; index++)
    {
        printf("%d", arr[index]);
    }

    

    return 0;
}
