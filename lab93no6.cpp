#include <stdio.h>
#include <string.h>

int main()
{
    char text[200];
    char remove[100];
    char result[200];

    int i,j,k;
    int count;

    printf("Enter string: ");
    fgets(text,200,stdin);
    text[strcspn(text,"\n")] = '\0';

    printf("Enter characters to remove: ");
    fgets(remove,100,stdin);
    remove[strcspn(remove,"\n")] = '\0';

    for(i=0; remove[i] != '\0'; i++)
    {
        count = 0;
        k = 0;

        for(j=0; text[j] != '\0'; j++)
        {
            if(text[j] == remove[i])
            {
                count++;
            }
            else
            {
                result[k++] = text[j];
            }
        }

        result[k] = '\0';
        strcpy(text,result);

        if(count > 0)
            printf("'%c' removed %d time(s)\n", remove[i], count);
        else
            printf("'%c' not found\n", remove[i]);
    }

    printf("Result string: %s\n", text);

    return 0;
}
