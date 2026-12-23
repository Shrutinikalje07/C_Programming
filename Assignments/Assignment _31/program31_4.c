#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[], int iLength)
{
    int iCnt = 0;
    int iNo = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        iCount = 0;

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        if(iNo == 0)
        {
            iCount = 1;
        }

        while(iNo != 0)
        {
            iCount++;
            iNo = iNo / 10;
        }

        if(iCount == 3)
        {
            printf("%d ", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0;
    int iCnt = 0;

    int *p = NULL;

    printf("Input N : ");
    scanf("%d", &iSize);

    if(iSize <= 0)
    {
        printf("Invalid size");
        return -1;
    }

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Elements : ");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &p[iCnt]);
    }

    printf("\nOutput : ");

    Digits(p, iSize);

    free(p);

    return 0;
}