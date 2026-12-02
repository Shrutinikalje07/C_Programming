#include<stdio.h>

void StrRevX(char *str)
{
    int i = 0;
    int j = 0;
    char temp;

    // Find last index
    while(str[j] != '\0')
    {
        j++;
    }

    j--;

    // Reverse the string
    while(i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }
}

int main()
{
    char arr[20];

    printf("Enter string : ");
    scanf(" %[^\n]", arr);

    StrRevX(arr);

    printf("Modified string is %s\n", arr);

    return 0;
}