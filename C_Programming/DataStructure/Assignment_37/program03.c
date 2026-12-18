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
int AdditionEven(PNODE Head)
{
    int iCnt = 1;
    int Sum = 0;
    while (Head != NULL)
    {
        if (Head->Data % 2 == 0)
        {
            Sum = Sum + Head->Data;
        }
        Head = Head->Next;
        iCnt++;
    }
    return Sum;
}

int main()
{
    PNODE First = NULL;
    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    int sum = AdditionEven(First);
    printf("Sum of all even nodes: %d\n", sum);

    return EXIT_SUCCESS;
}
