
#include<stdio.h>
#include<stdlib.h>

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node *PNODE;

void InsertFirst(PNODE *Head, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));

    newn->Data = no;
    newn->Next = *Head;

    *Head = newn;
}

void Display(PNODE Head)
{
    while(Head != NULL)
    {
        printf("|%d|", Head->Data);

        if(Head->Next != NULL)
        {
            printf("->");
        }

        Head = Head->Next;
    }

    printf("\n");
}

void DisplayLarge(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iMax = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iMax = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit > iMax)
            {
                iMax = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d  ", iMax);

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 419);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    printf("Linked List is:\n");
    Display(First);

    printf("Largest digits are:\n");
    DisplayLarge(First);

    return 0;
}
