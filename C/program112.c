//Q.accept the no frm user and print its prime factors  

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkPrime(int iNo)
{
   int iCnt = 0 ;
   

   for (iCnt= 2 ; iCnt<=iNo/2; iCnt++)     //icnt 1--> 2
   {
       if((iNo%iCnt) == 0 )
       {                           // break will the stop the condition if its not prime 
          break ;                 // break mul looop chya baher padto ..return mul function chya baher padto 
       }                          // break is early stoping ..karan pudh pirun no use ..its not prime number 
   }

   if (iCnt ==(iNo/2)+1 )         /// mahje loop purn pirla ..mhjnech tela dusra kon factor ssapdla nahi 
   {                              // this condition will stop its prime number 
    return true ;
   }

   else{
    return false ; 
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




//in loop we usaully us eeither 1. break 2. continue 

//loop will stop at (ino/2) + 1 (13/2 =6 +1 = 7 )

// break is used in switch case and loop 