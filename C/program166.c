// sum digits 

#include<stdio.h>
#include<stdlib.h>

int SumDigits(int iNo)
{
    int iDigit = 0 ; 
     int iCnt = 0;
     int iSum = 0 ;

if(iNo<0)
{
    iNo=-iNo ;
}

      iCnt=1 ;
      while(iNo!=0)
      {
        iDigit = iNo % 10;    
         iSum = iSum + iDigit ;  // logic 
        iNo= iNo/10 ;                   
      }
 
      return iSum ;

}


int main()
{
   int iValue =0 ;
   int iRet = 0 ;

   printf("Enter your number :");
   scanf("%d",&iValue);

 iRet = SumDigits(iValue);

 printf("Summation of Digits is :%d \n", iRet);

    return EXIT_SUCCESS ;
}