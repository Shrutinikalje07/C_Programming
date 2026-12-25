
#include<stdio.h>

int WhiteSpace(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);
    }
    else
    {
        return WhiteSpace(str + 1);
    }
}

int main()
{
    int iRet = 0;
    char arr[50];

    printf("Enter string : ");
    scanf("%49[^\n]", arr);

    iRet = WhiteSpace(arr);

    printf("%d\n", iRet);

    return 0;
}
