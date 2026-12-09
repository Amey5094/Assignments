#include <stdio.h>
#include <stdlib.h>

int CountEven(int Arr[], int iLength)
{
    int iCount = 0;
    int iEven = 0;
    iCount = 0;
    while (iCount < iLength)
    {
        if ((Arr[iCount] % 2) == 0)
        {
            iEven++;
        }
        iCount++;
    }
    return iEven;
}

int main()
{
    int iSize = 0;
    int iRet = 0;

    int iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if (NULL == p)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }
    printf("Enter %d elements\n", iSize);
    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Eneter Elements: %d:", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }
    iRet = CountEven(p, iSize);
    printf("Result is %d:", iRet);

    free(p);
    return EXIT_SUCCESS;
}