#include<stdio.h>

void Reverse(char *str)
{
    int i = 0;

    // Find length of string
    while(str[i] != '\0')
    {
        i++;
    }

    // Display string in reverse order
    i--;

    while(i >= 0)
    {
        printf("%c", str[i]);
        i--;
    }
}

int main()
{
    char arr[20];

    printf("Enter string : ");
    scanf(" %[^\n]", arr);

    Reverse(arr);

    return 0;
}