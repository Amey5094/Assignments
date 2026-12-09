#include <stdio.h>
#include <stdlib.h>

int Frequency(int Arr[], int iLength)
{
    int iCount = 0;
    int iNo = 0;
    for (iCount = 0; iCount <= iLength; iCount++)
    {
        if (Arr[iCount] == 11)
        {
            iNo++;
        }
    }
    return iNo;
}
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;
    printf("Enter number of Elements\n");
    scanf("%d", &iSize);
    p = (int *)malloc(iSize * sizeof(int));
    if (NULL == p)
    {
        printf("Unable to allocate the memory");
        return EXIT_FAILURE;
    }
    printf("Enter %d elements\n", iSize);
    for (iCnt = 0; iCnt <= iSize; iCnt++)
    {
        printf("Enter element:%d", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }
    iRet = Frequency(p, iSize);
    printf("Frequency of 11 is:%d", iRet);
    free(p);
    return EXIT_SUCCESS;
}