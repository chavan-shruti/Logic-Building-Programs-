//  input : 6457     --> 22       out :avg : 5.5 
//         : 734      ---> 14      out : 4.6 
//        : 45        ---> 9        out : 4.5 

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

fAvg= iSum/iCnt ;               //NEED of type casting 

 return fAvg ; 


}





int main()
{
   int iValue =0 ;
   float fRet = 0.0f ;

   printf("Enter your number :");
   scanf("%d",&iValue);

 fRet = AverageDigits(iValue);

 printf("Average of Digits is :%f \n", fRet);

    return EXIT_SUCCESS ;
}