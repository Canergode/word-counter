#include <stdio.h>
#include <string.h>

int main()
{
    char sentence[100];
    int i=0,wordCount=0;

    // Get sentence from user
    printf("Enter a sentence:\n");
    fgets(sentence,100,stdin);

    // Count words by counting spaces
    while(sentence[i]!='\0')
    {
        if(sentence[i]==' ')
        {
            wordCount++;
        }
      i++;
    }

    // Print the word count
    printf("Number of words in the sentence:%d",wordCount);

    return 0;
}

