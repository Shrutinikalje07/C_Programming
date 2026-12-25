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

int CheckPallindrome(int no)
{
    int iNo = 0;
    int iDigit = 0;
    int iRev = 0;

    if(no < 0)
    {
        return 0;
    }

    iNo = no;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;

        iNo = iNo / 10;
    }

    if(iRev == no)
    {
        return 1;
    }

    return 0;
}

void DisplayPallindrome(PNODE Head)
{
    while(Head != NULL)
    {
        if(CheckPallindrome(Head->Data))
        {
            printf("%d ", Head->Data);
        }

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Output : ");

    DisplayPallindrome(First);

    return 0;
}