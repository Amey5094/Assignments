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
int Minimum(PNODE Head)
{
    int iCnt = 1;
    int Min = Head->Data;
    while (Head != NULL)
    {
        if (Head->Data < Min)
        {
            Min = Head->Data;
        }
        Head = Head->Next;
        iCnt++;
    }
    return Min;
}

int main()
{
    PNODE First = NULL;
    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    int min = Minimum(First);
    printf("Minimum value in the list: %d\n", min);

    return EXIT_SUCCESS;
}
