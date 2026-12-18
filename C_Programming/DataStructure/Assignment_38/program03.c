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

void DisplayProduct(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iProduct = 1;

    while (Head != NULL)
    {
        iNo = Head->Data;
        iProduct = 1;          

        if (iNo < 0)
            iNo = -iNo;

        if (iNo == 0)
            iProduct = 1;             

        while (iNo != 0)
        {
            iDigit = iNo % 10;         
        if(iDigit==0){
            iDigit=1;
        }
            iProduct = iProduct * iDigit;
            iNo = iNo / 10;            
        }

        printf("%d\t", iProduct);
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

    DisplayProduct(First);

    return 0;
}