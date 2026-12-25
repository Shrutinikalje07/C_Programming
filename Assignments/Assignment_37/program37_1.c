#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Next = NULL;
    newn->Data = no;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

BOOL CheckPerfect(int no)
{
    int iCnt = 0;
    int iSum = 0;

    if(no <= 1)
    {
        return FALSE;
    }

    for(iCnt = 1; iCnt <= no / 2; iCnt++)
    {
        if(no % iCnt == 0)
        {
            iSum = iSum + iCnt;
        }
    }

    if(iSum == no)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

int DisplayPerfect(PNODE Head)
{
    while(Head != NULL)
    {
        if(CheckPerfect(Head->Data) == TRUE)
        {
            printf("%d ", Head->Data);
        }

        Head = Head->Next;
    }

    return 0;
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Output : ");

    DisplayPerfect(First);

    return 0;
}