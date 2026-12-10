#include <stdio.h>
#include <stdlib.h>

int Max(int iNo)
{
    static int iMax = 0;
    int iDigit = 0;

    // Base case: no digits left
    if (iNo == 0)
    {
        int iResult = iMax;
        iMax = 0;           // reset so the function can be called again
        return iResult;
    }

    iDigit = iNo % 10;      // extract last digit

    if (iDigit > iMax)
    {
        iMax = iDigit;
    }

    return Max(iNo / 10);   // remove last digit, move closer to base case
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number:\n");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("Max Digit is %d\n", iRet);

    return EXIT_SUCCESS;
}