/*
  input: 4
  output:  1 * 2 *  3 * 4  *

*/


#include<stdio.h>
#include<stdlib.h>

void Pattern( int iNo)
{
    int iCnt = 0 ;

   for(iCnt=1 ; iCnt<=iNo ; iCnt++)
   {
    printf("%d\t*\t",iCnt);       // * is static  //digit is dyanamic 
   }


printf("\n");  

}

int main()
{
  int iValue = 0 ;

  printf("Enter your Number :");
  scanf("%d",&iValue);


   Pattern(iValue);

    return EXIT_SUCCESS ;
}