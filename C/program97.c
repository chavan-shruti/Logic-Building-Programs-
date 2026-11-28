#include<stdio.h >
#include<stdlib.h>


unsigned long long  factorial (int iNo )     
{
    
int  iCnt = 0;     // loop counter 
unsigned long long  iFact = 0 ;   // used perform summation 



 for(iCnt=1 , iFact= 1 ; iCnt<=iNo; iCnt++)
  {
     iFact= iFact * iCnt ;   
 
  }

  return iFact    ;               // return should outsie the llop 
}
 
int main()
{
   int iValue = 0 ;
   unsigned long long iRet = 0;

   
   printf("ENTER THE NUMBER:");
   scanf("%d",&iValue);

   
   iRet = factorial(iValue);

   printf("factorial is :%lld  \n", iRet);               // long int - format specifier is %ld 

    return EXIT_SUCCESS ; 
}
