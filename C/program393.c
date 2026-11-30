//swapping via pointer 
/*
  
Arr-100  -->   10   20   30   40   50   60 
            100  104  108  112  116  120  124

      start-100   ,                 end-120
      
      start++ = 104
      end-- =116  
*/

#include<stdio.h>
#include<stdlib.h>


  void ReverseArr(int Arr[] ,int iLength)
  {
    
    int iTemp = 0 ;
    int *start = NULL ;
    int *end = NULL ;

    //initialisation 
    start = Arr;                //&Arr[0] 
    end = &Arr[iLength -1 ];   // end = start+(iLength-1);
   
  // address of array comparion by pointer start and pointer end 

    while(start < end )
    {
      iTemp = *start ;
      *start = *end ;
      *end = iTemp ;

      start++ ;
      end--; 

    }

  }

       
    

       
int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ; 
    int iRet = 0 ;  

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    //DMA  



   printf("Enter the Elements :\n");

   for(iCnt=0 ; iCnt < iSize ; iCnt++)
   {
    scanf(" %d",&ptr[iCnt]);           
   }


  ReverseArr(ptr , iSize );

  printf("Reverse Array : \n ");                   // memory ek ch ahe in call by adreess 
  for (iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    printf("%d\n" , ptr[iCnt]);
  }
 
     free(ptr);

    return 0 ;

}

