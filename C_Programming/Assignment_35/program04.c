#include <stdio.h>
#include <stdlib.h>

int Min(int iNo)
{
    static int iMin = 9;            // start from the largest digit
    int iDigit = 0;
    int iResult = 0;

    iDigit = iNo % 10;              // extract last digit

    if (iDigit < iMin)
    {
        iMin = iDigit;
    }

    // Base case: only one digit left
    if (iNo < 10)
    {
        iResult = iMin;
        iMin = 9;                   // reset so the function can be called again
        return iResult;
    }

    return Min(iNo / 10);           // remove last digit
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number:\n");
    scanf("%d", &iValue);

    if (iValue < 0)
    {
        iValue = -iValue;           // handle negative numbers
    }

    iRet = Min(iValue);

    printf("Min Digit is %d\n", iRet);

    return EXIT_SUCCESS;
}