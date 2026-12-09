#include <stdio.h>
#include <stdlib.h>

int Difference(int Arr[], int iLength)
{
    int iCount = 0;
    int iMax = 0;
    int iMin = 0;
    int iSum = 0;
    for (iCount = 0; iCount < iLength; iCount++)
    {
        if ((Arr[iCount] % 2) == 0)
        {
            iMax = Arr[iCount] + iMax;
        }
        else
        {
            iMin = Arr[iCount] + iMin;
        }
    }
    return iSum = iMax - iMin;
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
    iRet = Difference(p, iSize);
    printf("Result is %d:", iRet);

    free(p);
    return EXIT_SUCCESS;
}