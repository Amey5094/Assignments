#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo){
    static int iMult = 1;
  int iDigit = 1;

    if(iNo != 0){
        iDigit = iNo % 10;       // take the last digit
        iMult = iMult * iDigit;  // multiply into the running product
        iNo = iNo / 10;          // remove the last digit
        Mult(iNo);
    }
    return iMult;
}

int main(){
    int iValue=0,iRet=0;

    printf("Enter Number\n");
    scanf("%d", &iValue);

    iRet=Mult(iValue);
    printf("%d",iRet);
    return EXIT_SUCCESS;
}