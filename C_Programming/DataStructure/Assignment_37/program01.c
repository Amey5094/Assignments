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
int DisplayPerfect(PNODE Head)
{
    int iCnt = 1;
    int Perfect = Head->Data;
    while (Head != NULL)
    {
        if (Head->Data % 2 == 0)
        {
            Perfect = Head->Data;
            printf("%d \n", Perfect);
        }
        Head = Head->Next;
        iCnt++;
    }
    return Perfect;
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

    int perfect = DisplayPerfect(First);

    return EXIT_SUCCESS;
}
