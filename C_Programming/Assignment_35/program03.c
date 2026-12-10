#include <stdio.h>
#include <stdlib.h>

int smallChar(char *str)
{
    static int iCnt = 0;

    if (*str != '\0')
    {
        if ((*str >='a')&&(*str<='z') )
        {
            iCnt++;
        }
        smallChar(str + 1);
    }

    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[100];

    printf("Enter a string: ");
    fgets(arr, sizeof(arr), stdin);

    iRet = smallChar(arr);

    printf("Total Small Character is: %d\n", iRet);
    return EXIT_SUCCESS;
}