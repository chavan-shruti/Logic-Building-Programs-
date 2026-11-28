#include<stdio.h >
#include<stdlib.h>

int main()
{
   int iValue = 0 ;
   int iRet = 0;

   
   printf("ENTER THE NUMBER:");
   scanf("%d",&iValue);

   
   iRet = Summation (iValue);

   printf("Summation is :%d \n", iRet); 

    return EXIT_SUCCESS ; 
}

int Summation(int iNo )      // input : 7 
{
    
int iCnt = 0;     // loop counter 
int iSum = 0 ;   // used perform summation 


iCnt = 1 ;

 for(iCnt =1 ; iCnt<=iNo; iCnt++)
  {
     iSum = iSum + iCnt ;   //  output : 1 , 3 ,6 , 10 , 15 , 21, ,28
 
  }

  return iSum;                  // return should outsie the llop 
}

// In Stack layout  :
// main () activation record created --> main() is called o.s 
//in main AR : it will have its local variable ( ivalue , iret )

// summation()  activation record created --> summation is called main()
// In summation AR : it will have its local variables (icnt , isum , ino )

//  iSum + iCnt ( adhi he operation honar ) =  iSum ( then it wil get stored )

//from return isum control goes to iret line 14