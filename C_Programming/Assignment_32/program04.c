#include<stdio.h>
#include<stdlib.h>


void Display(){
    int iNo='F';
  static  int iCnt='A';
if(iCnt<=iNo){
    printf("%c\t",iCnt);
    iCnt++;
    Display();
}
}
int main(){
    Display();
    return EXIT_SUCCESS;
}