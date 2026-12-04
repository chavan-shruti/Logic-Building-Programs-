#include<stdio.h>
#include<stdlib.h>



/*
  storage class : -auto (iCnt)  : varible not preserved 
                   -static : variable preserved 
*/

void Display()
{
    
    auto int iCnt = 0;
    printf("jay ganesh ...%d \n", iCnt );
    iCnt++ ;

    Display();                     

}

int main()
{

  Display(); 

 return EXIT_SUCCESS ; 

}