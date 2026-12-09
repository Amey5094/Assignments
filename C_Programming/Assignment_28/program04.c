#include <stdio.h>
#include <stdlib.h>
void Display(int Arr[], int iLength)
{
    int iCount = 0;
    for (iCount = 0; iCount < iLength; iCount++)
    {
        if ((Arr[iCount] % 3) == 0 && (Arr[iCount] % 5) == 0)
        {
            printf("Elements which are divisible by 3 as well as divisible by 5 are:%d\n", Arr[iCount]);
        }
    }
}
int main()
{
    int iSize = 0;
    int iRet = 0;
    int iCnt = 0;
    int *p = NULL;
    printf("Enter number of the elements\n");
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
        printf("Enter Element:%d", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }
    Display(p, iSize);
    free(p);
    return EXIT_SUCCESS;
}