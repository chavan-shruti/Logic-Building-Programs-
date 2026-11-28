#include<stdio.h >
#include<stdlib.h>


 
typedef unsigned long long ULONG ;   // user defined datatpe 

ULONG factorial (int iNo )     
{
    
int  iCnt = 0;     // loop counter 
ULONG iFact = 0 ;   // used perform summation 



 for(iCnt=1 , iFact= 1 ; iCnt<=iNo; iCnt++)
  {
     iFact= iFact * iCnt ;   
 
  }

  return iFact    ;               // return should outsie the llop 
}
 

int main()
{
   int iValue = 0 ;
  ULONG iRet = 0;

   
   printf("ENTER THE NUMBER:");
   scanf("%d",&iValue);

   
   iRet = factorial(iValue);

   printf("factorial is :%llu  \n", iRet);               // long int - format specifier is %ld 

    return EXIT_SUCCESS ; 
}

// ULONG is internally converted to unsigned long long  bY COMPLIER 
//# --> handled by preproceessor 