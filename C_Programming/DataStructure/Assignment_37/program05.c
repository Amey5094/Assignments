#include <stdio.h>
#include <stdlib.h>

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int No)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->Data = No;
    newn->Next = *Head;
    *Head = newn;
}

void SumDigit(PNODE Head)
{
    int iSum = 0;
    int iNo = 0;

    while (Head != NULL)
    {
        iSum = 0;                      
        iNo = Head->Data;

        if (iNo < 0)
            iNo = -iNo;

        while (iNo != 0)
        {
            iSum = iSum + (iNo % 10);
            iNo = iNo / 10;
        }

        printf("%d\t", iSum);          
        Head = Head->Next;
    }

    printf("\n");
}

int main()
{
    PNODE First = NULL;

    
    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    printf("Output : ");
    SumDigit(First);

    return EXIT_SUCCESS;
}