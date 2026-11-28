#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


bool  CheckEven(int iNo)
{

if ( (iNo % 2) == 0  )                 
  {
    return true ; 
  }

 else 
 {
   return false ; 
 }

}

 
int main()
{
    int iValue = 0 ;
    bool bRet = false ;         // rikami pishavi 
  


    printf("Enter number :\n");
    scanf("%d", &iValue ); 

  bRet = CheckEven(iValue);
  
if ( bRet == true )
{
  printf(" it is even \n");
}

else 
{
  printf("it is ood \n");

}
    return EXIT_SUCCESS ;
}