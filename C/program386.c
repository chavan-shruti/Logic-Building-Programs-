//retuen difference btwn iMax and iMin 

#include<stdio.h>
#include<stdlib.h>



int MaxMinDifference(int Arr[] , int iLength)
{
    int  iMin = 0 ;
    int iMax = 0 ;
    int iCnt =0 ;

    //MAx 
    for(iCnt=0 , iMax=Arr[0] , iMin=Arr[0] ; iCnt<iLength ; iCnt++)
    {
        if (Arr[iCnt]>iMax )
        {
            iMax= Arr[iCnt];
        }

        if (Arr[iCnt]<iMin)
        {
           iMin = Arr[iCnt]; 
        }
    
       
    }

      
     return (iMax-iMin) ; 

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


  iRet = MaxMinDifference(ptr , iSize );

  printf("Difference btwn iMax and iMin  is : %d", iRet); 
 
     free(ptr);

    return 0 ;

}

/*
Bi-directional have 4 Senarios 
1.even array (No element )
2.even array (element present , early exit )
3.Odd array (No elemt )
4.Even Array (element present , early exit )
*/