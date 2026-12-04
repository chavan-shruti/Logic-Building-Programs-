#include<stdio.h>
#include<stdlib.h>



/*
  storage class : -auto (iCnt)  :automatic storage class for local varible 
                   -static : 
*/

void Display()
{
    
    int iCnt = 0;
    printf("jay ganesh ...%d \n", iCnt );
    iCnt++ ;

    Display();                     

}

int main()
{

  Display(); 

 return EXIT_SUCCESS ; 

}