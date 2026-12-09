#include<stdio.h>
#include<stdlib.h>
int Sum(int iNo)
{
    int iDigit = 0;
    int iRest = 0;
    int iResult = 0;

    if (iNo < 0)
    {
        iNo = -iNo;                 
    }

    if (iNo == 0)                       {
        return 0;
    }

    iDigit = iNo % 10;              
    iRest = Sum(iNo / 10);          
    iResult = iDigit + iRest;       

    return iResult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number\n");
    scanf("%d", &iValue);

    iRet = Sum(iValue);
    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}