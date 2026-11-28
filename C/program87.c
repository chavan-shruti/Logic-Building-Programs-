//Q. to check the given number is divisible by BOTH 5 and 3 WITHOUT && ? (*use NESTED IF )

#include<stdio.h>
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
  if(((iNo%3)==0 ) )
  {

         if(((iNo%5 )==0 ) )
          {
           printf("the number is divisible \n");
          }   

         else 
         {
           printf(" the given number is not divible by 5  \n");
        } 
  }
 
  else
  {
    printf(" the given number is not divible  by 3 \n");
  }

}


// &&  ===== NESTED if()
// every if MUST have ELSE i.e (3 if = 3 else)  .

// && wala code more optimized  ...code short ahe 