/*
  input: 4
  output:  4 3 2 1 0 

*/


#include<stdio.h>
#include<stdlib.h>

void Pattern( int iNo)
{
    int iCnt = 0 ;

   for(iCnt=iNo ; iCnt>=0 ; iCnt--)
   {
    printf("%d\t",iCnt);         //digit is dyanamic 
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