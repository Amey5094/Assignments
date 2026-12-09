#include<stdio.h>
#include<stdlib.h>


void Display(int iValue){
    int iNo=iValue;
  static  int iCnt=1;
if(iCnt<=iNo){
    printf("%d\t",iCnt);
    iCnt++;
    Display(iNo);
}
}
int main(){
    int iNo=0;
    printf("Enter the element:\n");
    scanf("%d", &iNo);
    Display(iNo);
    return EXIT_SUCCESS;
}