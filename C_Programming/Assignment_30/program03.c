#include <stdio.h>
#include <stdlib.h>
int LastOcc(int Arr[], int iLength, int iNo)
{

    int iCnt = 0;
    int iElement = 0;
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            return iCnt + 1;
        }
    }
    return -1;
}
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
    printf("Enter Number of elements\n");
    scanf("%d", &iSize);

    if (iSize <= 0)
    {
        printf("Invalid size\n");
        return EXIT_FAILURE;
    }

    printf("Enter the number\n");
    scanf("%d", &iValue);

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

    iRet = LastOcc(p, iSize, iValue);
    if (iRet == -1)
    {
        printf("There is no such number");
    }
    else
    {
        printf("Last Occurrence of number is %d ", iRet);
    }
    free(p);
    return EXIT_SUCCESS;
}