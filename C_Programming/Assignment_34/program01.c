#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;
    if (iNo >= 1)
    {
        printf("%d\t*\t", iNo);
        iNo--;
        Display(iNo);
    }
}

int main()
{
    int iNo = 0;

    printf("Enter the element:\n");
    scanf("%d", &iNo);

    Display(iNo);
    return EXIT_SUCCESS;
}