/*
  input: 4
  output:  -4 -3 -2 -1 0 

*/


#include<stdio.h>
#include<stdlib.h>

void Pattern( int iNo)
{
    int iCnt = 0 ;

    /*  if(iNo>0)
       {
        iNo= -iNo ; 
       }
   */

   for(iCnt= -iNo ; iCnt<=0 ; iCnt++)
   {
    printf("%d\t",iCnt);       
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


// in case of -initialisation , reverse jaila we use ++ 