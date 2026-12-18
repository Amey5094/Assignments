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
int SearchLastOcc(PNODE Head, int No)
{
    int iCnt = 1;
    int iLastOccurrence = 0;
    while (Head != NULL)
    {
        if (Head->Data == No)
        {
            iLastOccurrence = iCnt;
        }
        Head = Head->Next;
        iCnt++;
    }
    return iLastOccurrence;
}

int main()
{
    PNODE First = NULL;
    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    int position = SearchLastOcc(First, 30);
    printf("Position of last occurrence of 30: %d\n", position);

    return EXIT_SUCCESS;
}