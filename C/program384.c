#include<stdio.h>
#include<stdlib.h>



void MaxMin(int Arr[] , int iLength)
{
    int  iMin = 0 ;
    int iMax = 0 ;
    int iCnt =0 ;

    //MAx 
    for(iCnt=0  ; iCnt<iLength ; iCnt++)
    {
        if (Arr[iCnt]>iMax)
        {
            iMax= Arr[iCnt]; 
        }
    }

     //Min 
      for(iCnt=0  , iMin = Arr[0] ; iCnt<iLength ; iCnt++)
    {
        if (Arr[iCnt]<iMin)
        {
            iMin= Arr[iCnt]; 
        }
    }

 printf("Max elements is : %d\n" , iMax);
 printf("Min element is : %d" , iMin);

}

       
int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ;   

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    //DMA  



   printf("Enter the Elements :\n");

   for(iCnt=0 ; iCnt < iSize ; iCnt++)
   {
    scanf(" %d",&ptr[iCnt]);           
   }


   MaxMin(ptr , iSize );
 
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