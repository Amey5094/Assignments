#include <stdio.h>
#include <stdlib.h>

int whiteSpace(char *str)
{
    static int iCnt = 0;

    if (*str != '\0')
    {
        if (*str == ' ')
        {
            iCnt++;
        }
        whiteSpace(str + 1);
    }

    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[100];

    printf("Enter a string: ");
    fgets(arr, sizeof(arr), stdin);

    iRet = whiteSpace(arr);

    printf("Total white space is: %d\n", iRet);
    return EXIT_SUCCESS;
}