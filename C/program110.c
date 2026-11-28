//Q.accept the no frm user and print its prime factors  

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkPrime(int iNo)
{
   int iCnt = 0 ;
    int iSum = 0 ;

   for (iCnt= 2 ; iCnt<=iNo/2; iCnt++)     //icnt 1--> 2   // justed skip 1 
   {
       if((iNo%iCnt) == 0 )
       {
         iSum= iSum +iCnt ;
       }
   }

   if(iSum == 0)        // hitha change kela 1-->0
   {
    return true ;
   }

   else 
   {
       return false; 
   }

}


int main(void)    
{  
    int iValue = 0;
    bool bRet = false ;

    printf("Enter Your NUmber :\n");
    scanf("%d",&iValue);

    bRet = checkPrime(iValue);

    if(bRet==true)
    {
        printf("it is prime number ");
    }

    else{
        printf("it is not a prime number ");
    }

    return EXIT_SUCCESS;
}


// prime number - only two factors (1 and its own number)
//factor (ino % icnt == 0)
// even (ino%2 ==0 )
// odd (ino%2==1)