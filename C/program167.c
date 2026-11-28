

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


int main()
{
   int iValue =0 ;
   int iRet = 0 ;

   printf("Enter your number :");
   scanf("%d",&iValue);

 iRet = CountDigits(iValue);

 printf("No.of Digits is :%d \n", iRet);

    return EXIT_SUCCESS ;
}