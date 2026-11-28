//if input : 8967    output: 6   8 
//if input : 4268   output: 8 6 2 4 
// 5799     : ------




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
         if ((iDigit%2)==0  )      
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

displayEvenDigits(iValue);


    return EXIT_SUCCESS ;
}