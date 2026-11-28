//Q.accept the no frm user and print its prime factors  

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkPrime(int iNo)
{
   int iCnt = 0 ;
   bool bFlag = false;                   //initially our flag is false    //its better becoz boolean default value is fLse 
   

   for (iCnt= 2  , bFlag = true ; iCnt<=iNo/2; iCnt++)     
   {
       if((iNo%iCnt) == 0 )
       {  
        bFlag = false ;                // no early stoping ///haa part piroy        
       }
   }

  return bFlag;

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






// break is used in switch case and loop 

///flag has two condition -1.
//                         2.

// falg is boolean is our condition (nit store either true or false )