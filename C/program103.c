#include<stdio.h >
#include<stdlib.h>



int  SumFactors(int iNo )
{

int iCnt = 0;
int iSum =0 ;


iCnt = 1 ;
 for(iCnt =1 ; iCnt<=iNo/2; iCnt++)     //input: 12
  {
     if ((iNo % iCnt)==0)                
     {
        iSum = iSum + iCnt ;           //o: 1+2+3+4+6=16
         
     }
  }

 return iSum;
}



int main()
{
   int iValue = 0 ;
  int iRet = 0 ;

   
   printf("ENTER THE NUMBER:");
   scanf("%d",&iValue);

   
  iRet= SumFactors(iValue);

  printf(" Summation of factors : %d \n ", iRet);

    return EXIT_SUCCESS ; 
}


// time complexity : O(N/2)= O(log base n )