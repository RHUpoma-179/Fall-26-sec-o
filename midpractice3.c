//WAP that will take n integer numbers into an array, and then sum up all the even integers in that array.

#include <stdio.h>
int main()
 {
    int n;
    printf("enter the length of the array");
    scanf("%d", &n);
    int num[n];
    printf("enter every digit of the number");
    int index, sum=0;
    for(index=0; index<n; index++)
    {
        scanf("%d", &num[index]);
    }
    for(index=0; index<n; index++)
    {
        if(num[index]%2==0)
        {
            sum=sum+num[index];
        } 
        
    }
    printf("%d", sum);
    
    return 0;
}
