// 2 variables can be intialised within same loop with , 

#include<stdio.h >
#include<stdlib.h>

int main()
{
   int iValue = 0 ;
   int iRet = 0;

   
   printf("ENTER THE NUMBER:");
   scanf("%d",&iValue);

   
   iRet = factorial (iValue);

   printf("factorial is :%d \n", iRet); 

    return EXIT_SUCCESS ; 
}

int factorial (int iNo )     
{
    
int iCnt = 0;     // loop counter 
int iFact = 0 ;   // used perform summation 



 for(iCnt=1 , iFact= 1 ; iCnt<=iNo; iCnt++)
  {
     iFact= iFact * iCnt ;   
 
  }

  return iFact    ;               // return should outsie the llop 
}

//factorial ---> *   multiplication kart jat 

