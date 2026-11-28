//heap varti kadich garbage nasta 

#include<stdio.h>
#include<stdlib.h>
 

int Displaysum(int Arr[]  , int iLength)      //Arr[] --> is pointer 
                            
{
     int iSum = 0 ;
    int iCnt = 0 ;

    for ( iCnt = 0 ; iCnt<iLength ; iCnt++)
    {
        iSum = iSum + Arr[iCnt]; 
        
    }

 
    return iSum ;
}


float DisplayAvg(int Arr[]  , int iLength)      //Arr[] --> is pointer 
                            
{
     int iSum = 0 ;
    int iCnt = 0 ;

    for ( iCnt = 0 ; iCnt<iLength ; iCnt++)
    {
        iSum = iSum + Arr[iCnt]; 
        
    }
  
    return (float)iSum/iLength ;         // type coverging 
}
           
int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ;
    float fRet = 0.0f ;
    int iRet = 0 ;

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    //DMA  


    printf("Enter The elements : \n");
    
    for ( iCnt = 0 ; iCnt <iSize ; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);  // ptr considered as array
    }

   fRet = DisplayAvg(ptr, iSize)    ;  
    iRet = DisplaySum(ptr, iSize)    ; 


   printf("Summation is : %d ", iRet ); 
   printf("Summation is : %f ", fRet ); 


     free(ptr);

    return 0 ;
}
