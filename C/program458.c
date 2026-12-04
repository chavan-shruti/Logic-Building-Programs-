#include<stdio.h>
#include<stdlib.h>

/*
  storage class : -auto :automatic storage class for local varible  , icnt = 0 for every call
                   -static : jo variable chya adhi static to ekdach banvto ,variable (icnt) is preseved 
*/

void Display()
{
    
    static  int iCnt = 0;
    printf("jay ganesh ...%d \n", iCnt );
    iCnt++ ;

    Display();                     

}

int main()
{

  Display(); 

 return EXIT_SUCCESS ; 

}

/*
  segmentation fault error _noXXX_ : = no of stack frame created in stack + potencial gap (doni full )
  
*/