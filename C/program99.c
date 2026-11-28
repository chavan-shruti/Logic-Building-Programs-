#include<stdio.h >
#include<stdlib.h>



void DisplayFactors(int iNo )
{
    
int iCnt = 0;
iCnt = 1 ;


printf("Factors of %d are : \n", iNo );

 for(iCnt =1 ; iCnt<=iNo; iCnt++)   // loop from 1 to ino 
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

// in factors: a given number is factor of itself and 1 (1,2,3,4,6,12)
// in prefect number: excludes itself (1,2,3,4,6 = 12 )

//12%1==0   t
//12%2==0   t
//12%3==0   t
//12%4==0   t
//12%5==0   f 
//12%6==0   t
//12%7==0   f
//12%8==0   f
//12%9==0   f
//12%10==0  f
//12%11==0  f 
//12%12==0  t  

//loop madhe if(iteration madhe selection)


// space complexitiy is only appied to DYANAMIC PROGRAMMMING        

// TIME COMPLEXITY  : O (n)