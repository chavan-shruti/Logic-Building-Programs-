//Q.accept the no frm user and print its prime factors  

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void checkPrime(int iNo)
{
   int iCnt = 0 ;
    int iSum = 0 ;

   for (iCnt=1 ; iCnt<=iNo/2; iCnt++)
   {
       if((iNo%iCnt) == 0 )
       {
         iSum= iSum +iCnt ;
       }
   }

   if(iSum==1)
   {
    printf("it is prime number");
   }

   else 
   {
    printf("it is not a prime number"); 
   }

}


int main(void)    // main() input ghenr nahi he indicate karte 
{  
    int iValue = 0;

    printf("Enter Your NUmber :\n");
    scanf("%d",&iValue);

   checkPrime(iValue);

    return EXIT_SUCCESS;
}


// prime number - only two factors (1 and its own number)
//factor (ino % icnt == 0)
// even (ino%2 ==0 )
// odd (ino%2==1)