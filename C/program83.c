// problems on NUMBERS ? 
// Q. check whether the given no. is divisible by  3 or not ?(* % )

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
  if((iNo%3==0 ))
  {
    printf("the number is divisible \n");
  }
  else
  {
    printf(" the given number is not divible by 3 \n");
  }

}

% ---> reminder 