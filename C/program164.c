#include<stdio.h>
#include<stdlib.h>

void displayOddDigits(int iNo)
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
        iDigit = iNo % 10;    
         if ((iDigit%2)==1  )      
        {
            printf("Display:%d \n", iDigit);
        }
        iNo= iNo/10 ;                   
      }


}


int main()
{
   int iValue =0 ;

   printf("Enter your number :");
   scanf("%d",&iValue);

displayOddDigits(iValue);


    return EXIT_SUCCESS ;
}