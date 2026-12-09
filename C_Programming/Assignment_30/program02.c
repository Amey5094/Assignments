#include <stdio.h>
#include <stdlib.h>
int FirstOcc(int Arr[], int iLength, int iNo)
{

    int iCnt = 0;

    for (iCnt = 0; iCnt <= iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            printf("Index of Enter number is:%d", iCnt + 1);
            break;
        }
    }
}
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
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

    iRet = FirstOcc(p, iSize, iValue);
    if (iRet == -1)
    {
        printf("There is no such number");
    }
    else
    {
        printf("First Occurrence of number is %d ", iRet);
    }
    free(p);
    return EXIT_SUCCESS;
}