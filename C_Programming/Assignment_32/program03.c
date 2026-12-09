#include<stdio.h>
#include<stdlib.h>


void Display(){
    int iNo=1;
  static  int iCnt=5;
if(iCnt>=iNo){
    printf("%d\t",iCnt);
    iCnt--;
    Display();
}
}
int main(){
    Display();
    return EXIT_SUCCESS;
}