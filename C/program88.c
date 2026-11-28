//Q.Accept no frm user n display all its factors 
//i : 15
// o: 1,3,5,15

#include<stdio.h >
#include<stdlib.h>

int main()
{
   int iValue = 0 ;
   int iCnt = 0;
   
   printf("ENTER THE NUMBER:");
   scanf("%d",&iValue);

   
  iCnt = 1 ;

 for(iCnt =1 ; iCnt<=iValue; iCnt++)
  {
     printf("%d \n", iCnt ); 
  }

    return EXIT_SUCCESS ; 
}



// factor number = reminder 0 