// Q. check whether given no  is divible by both 3 and 5 ?  (* && )


/*
  
--------------------------------------------------------------------------------
                           Operation &&
--------------------------------------------------------------------------------
 result 1                      result 2                         final result 
--------------------------------------------------------------------------------
TRUE                            TRUE                               TRUE
TRUE                           FALSE                               FALSE
FALSE                          TRUE                                FALSE           // NO checking of 2 cond SHORTCIRCUIT 
FALSE                          FALSE                               FASLE           //  No checking of 2 condition shortcircuit 
---------------------------------------------------------------------------------

*/


#include<stdio.h >
#include<stdlib.h>

int main()
{
   int iValue = 0 ;
   
   printf("ENTER THE NUMBER:");
   scanf("%d",&iValue);

   checkDivisible(iValue);


    return EXIT_SUCCESS ; 
}


void checkDivisible( int iNo )
{
  if(((iNo%3)==0 ) && ((iNo% 5) == 0 ))
  {
    printf("the number is divisible \n");
  }

  else
  {
    printf(" the given number is not divible  \n");
  }

}



// to join multiple conditions && 
// == comparison operator 

// condition((true )&& (false ))---> result - FALSE ...control goes to ELSE 
//// condition((false)&& (..... ))---> result - FALSE ...control goes to ELSE     .....SHORTCIRCUIT 
// // condition((true )&& (true ))---> result - TRUE ...control goes to IF 

//SHORTCIRCUIT  - pahilich condition flase aal ki .. second check ch nahi hot 