//WAP  that will take n floating point numbers into an array, and then find the average of those numbers.

#include <stdio.h>

int main() 
{
    int n;
    printf("enter the size of the array");
    scanf("%d", &n);
    float num[n], sum=0, avg; 
    int index;
    printf("enter the digit of the number");
    for(index=0; index<n; index++)
    {
        scanf("%f", &num[index]);
    }
    for(index=0; index<n; index++)
    {
        sum=sum+num[index];
    }
    printf("%f\n", sum);
    avg=sum/(float)n;
    printf("%f", avg);

    return 0;
}
