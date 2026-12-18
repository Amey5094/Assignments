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
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->next = NULL;
    newn->Data = no;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->next = *Head;
        *Head = newn;
    }
}

void DisplayLarge(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iMax = 0;

    while (Head != NULL)
    {
        iNo = Head->Data;
        iMax = 0;                      

        if (iNo < 0)
            iNo = -iNo;

        if (iNo == 0)
            iMax = 0;                  

        while (iNo != 0)
        {
            iDigit = iNo % 10;         

            if (iDigit > iMax)
            {
                iMax = iDigit;         
            }

            iNo = iNo / 10;            
        }

        printf("%d\t", iMax);          
        Head = Head->next;
    }

    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayLarge(First);

    return 0;
}