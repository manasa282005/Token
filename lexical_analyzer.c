#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

/* List of C keywords */
char *keywords[] = {
    "auto", "break", "case", "char", "const", "continue",
    "default", "do", "double", "else", "enum", "extern",
    "float", "for", "goto", "if", "int", "long",
    "register", "return", "short", "signed", "sizeof",
    "static", "struct", "switch", "typedef", "union",
    "unsigned", "void", "volatile", "while"
};

int isKeyword(char *word)
{
    int i;
    int n = sizeof(keywords) / sizeof(keywords[0]);

    for (i = 0; i < n; i++)
    {
        if (strcmp(word, keywords[i]) == 0)
            return 1;
    }

    return 0;
}

int main()
{
    FILE *fp;
    char filename[100];
    char ch, word[100];
    int i = 0;

    int keywordCount = 0;
    int identifierCount = 0;
    int constantCount = 0;
    int operatorCount = 0;
    int specialSymbolCount = 0;

    printf("Enter source code file name: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        /* Identifier or keyword */
        if (isalpha(ch) || ch == '_')
        {
            i = 0;

            while (isalnum(ch) || ch == '_')
            {
                word[i++] = ch;
                ch = fgetc(fp);
            }

            word[i] = '\0';

            if (isKeyword(word))
            {
                printf("Keyword    : %s\n", word);
                keywordCount++;
            }
            else
            {
                printf("Identifier : %s\n", word);
                identifierCount++;
            }

            ungetc(ch, fp);
        }

        /* Numeric constant */
        else if (isdigit(ch))
        {
            i = 0;

            while (isdigit(ch))
            {
                word[i++] = ch;
                ch = fgetc(fp);
            }

            word[i] = '\0';

            printf("Constant   : %s\n", word);
            constantCount++;

            ungetc(ch, fp);
        }

        /* Operators */
        else if (ch == '+' || ch == '-' || ch == '*' ||
                 ch == '/' || ch == '%' || ch == '=' ||
                 ch == '<' || ch == '>' || ch == '!')
        {
            printf("Operator   : %c\n", ch);
            operatorCount++;
        }

        /* Special symbols */
        else if (ch == ';' || ch == ',' || ch == '(' ||
                 ch == ')' || ch == '{' || ch == '}' ||
                 ch == '[' || ch == ']')
        {
            printf("Special Symbol : %c\n", ch);
            specialSymbolCount++;
        }
    }

    fclose(fp);

    printf("\n----- Token Count -----\n");
    printf("Keywords        : %d\n", keywordCount);
    printf("Identifiers     : %d\n", identifierCount);
    printf("Constants       : %d\n", constantCount);
    printf("Operators       : %d\n", operatorCount);
    printf("Special Symbols : %d\n", specialSymbolCount);

    return 0;
}
