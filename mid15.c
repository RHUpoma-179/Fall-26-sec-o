#include <stdio.h>
#include<string.h>
int main() {
 char strr[200], word[100]; 
 int index, found=0, word_index;   
printf("enter the sentence");
fgets(strr, sizeof(strr), stdin);
printf("enter the word that you want to see the occurance");
fgets(word, sizeof(word), stdin);
for(index=0; strr[index]!=\'0'; index++)
{
 if(index==0 || strr[index-1]==' ')
 {
    found=1;
    for(word_index=0; word[word_index]!=\'0'; word_index++)
    if(strr[index+word_index]!=word[word_index])
    {
        found=0;
        break;
    }
 }
}
printf("%d", found);
    return 0;
}
