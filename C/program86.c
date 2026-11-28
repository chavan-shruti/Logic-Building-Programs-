// Q. to check the give no is divible by either 3 or 5 ? (* ||) 

/*
  
--------------------------------------------------------------------------------
                           Operation &&
--------------------------------------------------------------------------------
 result 1                      result 2                         final result 
--------------------------------------------------------------------------------
TRUE                           TRUE                                TRUE            // SHORTCIRCUIT 
TRUE                           FALSE                               TRUE            // SHORTCIRCUIT 
FALSE                          TRUE                                TRUE          
FALSE                          FALSE                               FASLE            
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
  if(((iNo%3)==0 ) ||  ((iNo% 5) == 0 ))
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
// | ---> bitwise Or 
// || -->  logic OR (ORR) ----> EITHER 

// SHORTCIRCUIT EVALUTION - pahila true ki dursa check kartach nhi direct result TURE YENR ..no checking of 2nd condition