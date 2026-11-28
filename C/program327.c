#include<stdio.h>
#include<stdlib.h>
                             
int DisplaySum(int Arr[]  , int iLength)    
                            
{
    int iSum = 0 ;
    int iCnt = 0 ;

    for ( iCnt = 0 ; iCnt<iLength ; iCnt++)
    {
        iSum = iSum + Arr[iCnt];  
    }

    return iSum ; 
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


    printf("Enter The elements : \n");
    
    for ( iCnt = 0 ; iCnt <iSize ; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);  // ptr considered as array
    }

   iRet = DisplaySum(ptr, iSize)    ;  

   printf("Summation is : %d ", iRet ); 
  
     free(ptr);

    return 0 ;
}
