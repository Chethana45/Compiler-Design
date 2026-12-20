#include <stdio.h>
#include <ctype.h>
#include <string.h>

char *keywords[] = {
    "int", "float", "char", "double", "if",
    "else", "while", "for", "return", "void"
};

int isKeyword(char *word)
{
    int i;
    for(i = 0; i < 10; i++)
    {
        if(strcmp(word, keywords[i]) == 0)
            return 1;
    }
    return 0;
}

int main()
{
    char str[1000], word[100];
    int i = 0, j;

    printf("Enter source code:\n");
    fgets(str, sizeof(str), stdin);

    while(str[i] != '\0')
    {
        if(isspace(str[i]))
        {
            i++;
        }

        else if(isalpha(str[i]) || str[i] == '_')
        {
            j = 0;
            while(isalnum(str[i]) || str[i] == '_')
                word[j++] = str[i++];
            word[j] = '\0';

            if(isKeyword(word))
                printf("KEYWORD: %s\n", word);
            else
                printf("IDENTIFIER: %s\n", word);
        }

        else if(isdigit(str[i]))
        {
            j = 0;
            while(isdigit(str[i]) || str[i] == '.')
                word[j++] = str[i++];
            word[j] = '\0';

            printf("CONSTANT: %s\n", word);
        }

        else if(str[i] == '/' && str[i+1] == '/')
        {
            printf("COMMENT: ");
            while(str[i] != '\n' && str[i] != '\0')
                putchar(str[i++]);
            printf("\n");
        }

        else if(str[i] == '/' && str[i+1] == '*')
        {
            printf("COMMENT: ");
            putchar(str[i++]);
            putchar(str[i++]);

            while(str[i] != '\0' &&
                 !(str[i] == '*' && str[i+1] == '/'))
                putchar(str[i++]);

            if(str[i] != '\0')
            {
                putchar(str[i++]);
                putchar(str[i++]);
            }
            printf("\n");
        }

        else if(strchr("+-*/%=<>!&|", str[i]))
        {
            printf("OPERATOR: %c\n", str[i]);
            i++;
        }

        else
        {
            printf("SPECIAL SYMBOL: %c\n", str[i]);
            i++;
        }
    }

    return 0;
}
