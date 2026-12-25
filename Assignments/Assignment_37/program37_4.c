#include<stdio.h>
#include<stdlib.h>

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

int SecMaximum(PNODE Head)
{
    int iMax = 0;
    int iSecondMax = 0;

    if(Head == NULL || Head->Next == NULL)
    {
        return -1;
    }

    iMax = Head->Data;
    iSecondMax = Head->Data;

    while(Head != NULL)
    {
        if(Head->Data > iMax)
        {
            iSecondMax = iMax;
            iMax = Head->Data;
        }
        else if(Head->Data < iMax && Head->Data > iSecondMax)
        {
            iSecondMax = Head->Data;
        }

        Head = Head->Next;
    }

    return iSecondMax;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = SecMaximum(First);

    printf("Output : %d\n", iRet);

    return 0;
}