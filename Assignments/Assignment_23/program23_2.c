#include<stdio.h>

void strprx(char *str)
{
     int i = 0;

    while (str[i] !='\0')
    {
        if (str[i] >='a' && str[i] <='z')
        {
            str[i] = str[i] +32;
        }

        i++;
        
    }
}

int main()
{
    char arr[20];

    printf("Enter string \n");
    scanf("%[^'\\n]s",arr);

    strprx(arr);

    printf("Modified string is &s",arr);

    return 0;
}