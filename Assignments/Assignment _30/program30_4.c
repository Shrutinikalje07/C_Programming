#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    if(iStart > iEnd)
    {
        printf("Invalid Range");
        return;
    }

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= iStart && Arr[iCnt] <= iEnd)
        {
            printf("%d ", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0;
    int iCnt = 0;
    int iValue1 = 0;
    int iValue2 = 0;

    int *p = NULL;

    printf("Input N : ");
    scanf("%d", &iSize);

    printf("Start : ");
    scanf("%d", &iValue1);

    printf("End : ");
    scanf("%d", &iValue2);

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

    Range(p, iSize, iValue1, iValue2);

    free(p);

    return 0;
}