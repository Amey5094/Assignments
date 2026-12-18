#include <stdio.h>
#include <stdlib.h>

struct node
{
    int Data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));

    newn->Data = no;
    newn->next = *Head;
    *Head = newn;
}

int IsPalindrome(int iNo)
{
    int iOriginal = iNo;
    int iRev = 0;

    while (iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);
        iNo = iNo / 10;
    }

    return (iRev == iOriginal);
}

void DisplayPallindrome(PNODE Head)
{
    while (Head != NULL)
    {
        if (IsPalindrome(Head->Data))
        {
            printf("%d\t", Head->Data);
        }
        Head = Head->next;
    }

    printf("\n");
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

    DisplayPallindrome(First);

    return 0;
}