#include <stdio.h>
#include <stdlib.h>

int Reverse(int iNo)
{
    static int iRev = 0;

    if (iNo == 0)
    {
        return iRev;
    }

    iRev = (iRev * 10) + (iNo % 10);
    return Reverse(iNo / 10);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number\n");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);
    printf("Reverse number is: %d\n", iRet);

    return EXIT_SUCCESS;
}