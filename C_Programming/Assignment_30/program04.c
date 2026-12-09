#include <stdio.h>
#include <stdlib.h>

int Range(int Arr[], int iLength, int iStart, int iEnd)
{
    for (int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] >= iStart && Arr[iCnt] <= iEnd)
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int *p = NULL;

    printf("Enter Number of elements:\n");
    scanf("%d", &iSize);

    printf("Enter Starting point:\n");
    scanf("%d", &iValue1);

    printf("Enter Ending point:\n");
    scanf("%d", &iValue2);

    p = (int *)malloc(iSize * sizeof(int));
    if (NULL == p)
    {

        printf("Unable to allocate the memory");
        return EXIT_FAILURE;
    }
    printf("Enter %d elements\n", iSize);
    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter Element:%d", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }
    iRet = Range(p, iSize, iValue1, iValue2);
    free(p);
    return EXIT_SUCCESS;
}