#include<stdio.h >
#include<stdlib.h>



void DisplayFactors(int iNo )
{
    
int iCnt = 0;
iCnt = 1 ;


printf("Factors of %d are : \n", iNo );

 for(iCnt =1 ; iCnt<iNo; iCnt++)       // prefect 
  {
     if ((iNo % iCnt)==0)
     {
        printf("%d\n", iCnt);
     }
  }

}

int main()
{
   int iValue = 0 ;

   
   printf("ENTER THE NUMBER:");
   scanf("%d",&iValue);

   
  DisplayFactors(iValue);

    return EXIT_SUCCESS ; 
}

// time complexity : O(N)