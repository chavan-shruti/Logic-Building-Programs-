//Q. accept no from user and check whether the number is perfect ?

#include<stdio.h>
#include<stdlib.h>



void CheckPrefect(int iNo )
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

  if (  iSum == iNo)
  {
   printf("it is prefect number \n");
  }
  else
  {
    printf(" it is not a prefect number \n"); 
  }


}



int main()
{
   int iValue = 0 ;
 

   
   printf("ENTER THE NUMBER:");
   scanf("%d",&iValue);

   
  CheckPrefect(iValue);

 

    return EXIT_SUCCESS ; 
}


// time complexity : O(N/2)= O(log base n )

// check whether -- result is boolean