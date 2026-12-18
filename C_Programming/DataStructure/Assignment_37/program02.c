#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;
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
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->Next = NULL;
    newn->Data = No;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}
int DisplayPrime(PNODE Head)
{
    int iCnt = 1;
    int Prime = Head->Data;
    while (Head != NULL)
    {
        if (Head->Data % 2 == 1)
        {
            Prime = Head->Data;
            printf("%d \n", Prime);
        }
        Head = Head->Next;
        iCnt++;
    }
    return Prime;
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

    int Prime = DisplayPrime(First);

    return EXIT_SUCCESS;
}
