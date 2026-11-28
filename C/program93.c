/// long int cha vapar .... result value is too big 

#include<stdio.h >
#include<stdlib.h>

int main()
{
   int iValue = 0 ;
   long int iRet = 0;

   
   printf("ENTER THE NUMBER:");
   scanf("%d",&iValue);

   
   iRet = factorial (iValue);

   printf("factorial is :%ld  \n", iRet);               // long int - format specifier is %ld 

    return EXIT_SUCCESS ; 
}

long int factorial (int iNo )     
{
    
int  iCnt = 0;     // loop counter 
long int iFact = 0 ;   // used perform summation 



 for(iCnt=1 , iFact= 1 ; iCnt<=iNo; iCnt++)
  {
     iFact= iFact * iCnt ;   
 
  }

  return iFact    ;               // return should outsie the llop 
}
 
