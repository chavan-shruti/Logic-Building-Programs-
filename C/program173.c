#include<stdio.h>
#include<stdlib.h>

int CountDigits(int iNo)
{
    int iDigit = 0 ; 
     int iCount = 0 ;

if(iNo<0)
{
    iNo=-iNo ;
}

    
      while(iNo!=0)
      {
        iDigit = iNo % 10;    
         iCount++;            // logic 
        iNo= iNo/10 ;                   
      }
 
      return iCount;

}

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
   int iSum = 0 ;
   int iCnt = 0 ;
   float fAvg = 0.0f ;

   printf("Enter your number :");
   scanf("%d",&iValue);

 iSum = SumDigits(iValue);
iCnt = CountDigits(iValue);
fAvg= (float)iSum/ (float)iCnt ;               

printf("Number of Digits : %d\n",iCnt);
printf("Summation of digits :%d\n",iSum);
printf("Average of Digits is :%.2f \n", fAvg); 

    return EXIT_SUCCESS ;
}



//os---> main()---> AverageDigits()....1. calls countdigitd ...2.calls sumDigitis 