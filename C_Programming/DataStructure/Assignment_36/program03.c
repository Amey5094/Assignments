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
int Addition(PNODE Head)
{
    int iCnt = 1;
    int Sum = 0;
    while (Head != NULL)
    {
        Sum = Sum + Head->Data;
        Head = Head->Next;
        iCnt++;
    }
    return Sum;
}

int main()
{
    PNODE First = NULL;
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    int sum = Addition(First);
    printf("Sum of all nodes: %d\n", sum);

    return EXIT_SUCCESS;
}
