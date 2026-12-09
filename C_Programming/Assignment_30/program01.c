#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;
BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    int iElement = 0;
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            return TRUE;
        }
    }
    return FALSE;
}
int main()
{
    int iSize = 0, bRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
    printf("Enter Number of elements\n");
    scanf("%d", &iSize);
    printf("Enter the number\n");
    scanf("%d", &iValue);

    p = (int *)malloc(iSize * sizeof(int));
    if (NULL == p)
    {
        printf("Unable to allocate the memory");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements\n", iSize);
    for (iCnt = 0; iCnt <= iSize; iCnt++)
    {
        printf("Enter Element:%d", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    bRet = Check(p, iSize, iValue);
    if (bRet == TRUE)
    {
        printf("True");
    }
    else
    {
        printf("False");
    }

    free(p);
    return EXIT_SUCCESS;
}