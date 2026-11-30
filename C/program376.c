/*
  find largest/smallest element from the array 
  Loop purn pirnar (shevat parent loop pirnar to get the largest )

*/ 

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
                             

int  MaxElements (int Arr[] , int iLength )     
{
    int iCnt = 0 ;
    int iMax = 0 ;

    iMax = 0 ; // issue 

    for(iCnt=0 ; iCnt<iLength ; iCnt++)
    {
        if (Arr[iCnt]>iMax)
        {
            iMax= Arr[iCnt]; 
        }
    }
   
    return iMax ;
   
     
}

       
int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ;
    int iRet = 0;
  

   

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    //DMA  



   printf("Enter the Elements :\n");

   for(iCnt=0 ; iCnt < iSize ; iCnt++)
   {
    scanf(" %d",&ptr[iCnt]);           
   }

  
   iRet=  MaxElements(ptr,iSize);

   printf("LArgest element is : %d ", iRet); 
 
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