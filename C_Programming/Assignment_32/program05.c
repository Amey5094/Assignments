#include<stdio.h>
#include<stdlib.h>


void Display(){
    int iNo='f';
  static  int iCnt='a';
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