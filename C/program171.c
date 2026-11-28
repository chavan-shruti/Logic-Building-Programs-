#include<stdio.h>
#include<stdlib.h>


float AverageDigits(int iNo)
{
 int iCnt = 0 ;
 int iDigit = 0 ;
 int iSum = 0 ; 
 float fAvg = 0.0f ;

if(iNo<0)
{
    iNo=-iNo;
}


 while (iNo != 0)
 {
    iDigit= iNo%10 ;
    iSum = iSum + iDigit ;
    iCnt++ ;
    iNo= iNo/10 ;
 }

fAvg= (float)iSum/ (float)iCnt ;               // type casting 

 return fAvg ; 


}

int main()
{
   int iValue =0 ;
   float fRet = 0.0f ;

   printf("Enter your number :");
   scanf("%d",&iValue);

 fRet = AverageDigits(iValue);

 printf("Average of Digits is :%.2f \n", fRet); //width specifier  // decimal chya pudh 2 digit fkt dkhv 

    return EXIT_SUCCESS ;
}



