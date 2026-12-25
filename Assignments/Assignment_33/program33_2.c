
#include<stdio.h>

void Display(int iNo)
{
    if(iNo > 0)
    {
        Display(iNo - 1);
        printf("%d ", iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    Display(iValue);

    return 0;
}
