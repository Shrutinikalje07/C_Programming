#include<stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkChar(char *str, char ch)
{
    int i = 0;

    while(str[i] != '\0')
    {
        if(str[i] == ch)
        {
            return TRUE;
        }

        i++;
    }

    return FALSE;
}

int main()
{
    char arr[50];
    char cValue;
    BOOL bRet = FALSE;

    printf("Input : ");
    scanf(" %[^\n]", arr);

    scanf(" %c", &cValue);

    bRet = ChkChar(arr, cValue);

    printf("\n");

    if(bRet == TRUE)
    {
        printf("Output : TRUE\n");
    }
    else
    {
        printf("Output : FALSE\n");
    }

    return 0;
}