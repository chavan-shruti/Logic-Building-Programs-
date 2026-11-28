#include<stdio.h >
#include<stdlib.h>

int main()
{
   int iValue = 0 ;

   
   printf("ENTER THE NUMBER:");
   scanf("%d",&iValue);

   
  Display(iValue);

    return EXIT_SUCCESS ; 
}

void Display(int iNo )
{
    
int iCnt = 0;
iCnt = 1 ;

 for(iCnt =1 ; iCnt<=iNo; iCnt++)
  {
     printf("%d \n", iCnt ); 
  }

}