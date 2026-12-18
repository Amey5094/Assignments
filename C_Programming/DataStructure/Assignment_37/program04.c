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
int SecMaximum(PNODE Head)
{
    int Max = Head->Data;
    int SecMax = Head->Next->Data;

    if (SecMax > Max)
    {
        int temp = Max;
        Max = SecMax;
        SecMax = temp;
    }

    Head = Head->Next->Next;  

    while (Head != NULL)
    {
        if (Head->Data > Max)
        {
            SecMax = Max;
            Max = Head->Data;
        }
        else if (Head->Data > SecMax && Head->Data != Max)
        {
            SecMax = Head->Data;
        }
        Head = Head->Next;
    }
    return SecMax;
}

int main()
{
    PNODE First = NULL;
    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    int max = SecMaximum(First);
    printf("Second Maximum value in the list: %d\n", max);

    return EXIT_SUCCESS;
}
