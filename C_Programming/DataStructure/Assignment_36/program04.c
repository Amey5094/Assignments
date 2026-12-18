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
int Maximum(PNODE Head)
{
    int iCnt = 1;
    int Max = 0;
    while (Head != NULL)
    {
        if (Head->Data > Max)
        {
            Max = Head->Data;
        }
        Head = Head->Next;
        iCnt++;
    }
    return Max;
}

int main()
{
    PNODE First = NULL;
    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    int max = Maximum(First);
    printf("Maximum value in the list: %d\n", max);

    return EXIT_SUCCESS;
}
