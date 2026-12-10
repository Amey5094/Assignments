#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo){
    static int iSum = 1;
    if(iNo >= 1){
        iSum = iSum * iNo;
        Fact(iNo - 1);
    }
    return iSum;
}
int main(){
    int iValue=0,iRet=0;
    printf("Enter Number:\n");
    scanf("%d",&iValue);

    iRet=Fact(iValue);
    printf("%d",iRet);
    return EXIT_SUCCESS;
}