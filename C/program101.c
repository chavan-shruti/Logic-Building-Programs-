#include<stdio.h >
#include<stdlib.h>



void DisplayFactors(int iNo )
{
    
int iCnt = 0;
iCnt = 1 ;


printf("Factors of %d are : \n", iNo );

 for(iCnt =1 ; iCnt<=iNo/2; iCnt++)     // factors ch bhetat nhi iNo chya half nantr ... therefore to optimize the code ino/2 
  {                                    // input ino  :12 , output : 1,2,3,4,6 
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


// time complexity : O(N/2)= O(log base n )