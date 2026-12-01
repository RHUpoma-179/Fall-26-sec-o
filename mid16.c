#include <stdio.h>
#include<string.h>
int main() {
    char str[200], result[100];
    int index, j , k=0, exist; 
    printf("enter the string");
    fgets(str, sizeof(str), stdin);
    for(index=0; str[index]!='\0' && str[index]!='\n'; index++)//char checking untill before a new line
    {
     exist=0;
     for(j=0; j<k; j++)
     {
        if(str[index]==result[j])//char age 1 bar new result er moddhe dhukse kina means reapewat hoise kina
        {
            exist++;
            break;
        }
        
     }
     if(exist==0)
        {
            result[k]=str[index];
            k++;
        }
    }
    result[k]='\0';
     printf("%s", result);
    return 0;
}
