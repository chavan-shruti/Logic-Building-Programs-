#include<stdio.h >
#include<stdlib.h>
#include<stdbool.h>


bool CheckPrefect(int iNo )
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

  if (  iSum == iNo)  // check whter 
  {
      return true;
  }
  else
  {
    return false ; 
  }


}



int main()
{
   int iValue = 0 ;
  bool bRet = false ;

   
   printf("ENTER THE NUMBER:");
   scanf("%d",&iValue);

   
  bRet= CheckPrefect(iValue);

  if (bRet== true)
  {
    printf(" it is prefect no \n");
  }

  else{

    printf(" it is not a prefect umber \n"); 
  }
    return EXIT_SUCCESS ; 
}


// time complexity : O(N/2)= O(log base n )

// check whether -- result is boolean