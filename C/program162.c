#include<stdio.h>
#include<stdlib.h>

void displayDigits(int iNo)
{

    int iDigit = 0 ; 
     int iCnt = 0;

if(iNo<0)
{
    iNo=-iNo ;
}

      iCnt=1 ;
      while(iNo!=0)
      {
        iDigit = iNo % 10;               // last digit deto   
        printf("Display:%d \n", iDigit);
        iNo= iNo/10 ;                    //last digit kadun bakiche number deto 
      }



}


int main()
{
   int iValue =0 ;

   printf("Enter your number :");
   scanf("%d",&iValue);

displayDigits(iValue);


    return EXIT_SUCCESS ;
}