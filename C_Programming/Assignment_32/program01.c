#include<stdio.h>
#include<stdlib.h>


void Display(){
    int iNo=5;
  static  int iCnt=1;
if(iCnt<=iNo){
    printf("*\t");
    iCnt++;
    Display();
}
}
int main(){
    Display();
    return EXIT_SUCCESS;
}