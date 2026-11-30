//WAP that will take n alphabets into an array, and then count number of vowels in that array.

#include <stdio.h>

int main() {
    int n;
    printf("enter the size of the array");
    scanf("%d", &n);
    char arr[n];
    printf("enter the alphabets for every index");
    int index, vowel=0;
    for(index=0; index<n; index++)
    {
        scanf(" %c", &arr[index]);
    }
    int count=0;
    for(index=0; index<n; index++)
    {
        if(arr[index]=='A' || arr[index]=='E' || arr[index]=='I' || arr[index]=='O' ||
        arr[index]=='U' || arr[index]=='a' || arr[index]=='e' || arr[index]=='i' ||
        arr[index]=='0' ||arr[index]=='U' )
        {
            count++;
        }
    }
    if (count==0)
    {
        printf("vowel=0");
    }
    else
    {
        printf("%d", count);
    }

    return 0;
}
