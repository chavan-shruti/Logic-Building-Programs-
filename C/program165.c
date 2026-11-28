//in:8967
//out: odd- 7
//     even - 6 
//      odd - 9 
//      even - 8


#include<stdio.h>
#include<stdlib.h>

void displayEvenDigits(int iNo)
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
         if ((iDigit%2)==0  )                 //
        {
            printf("Even:%d \n", iDigit);                     // logic
        }
        else
        {
            printf("Odd: %d \n", iDigit) ;        //
        }
        iNo= iNo/10 ;                   
      }


}


int main()
{
   int iValue =0 ;

   printf("Enter your number :");
   scanf("%d",&iValue);

   displayEvenDigits(iValue);


    return EXIT_SUCCESS ;
}