//heap varti kadich garbage nasta 

#include<stdio.h>
#include<stdlib.h>
                             
float DisplayAvg(int Arr[]  , int iLength)      //Arr[] --> is pointer 
                            
{
     int iSum = 0 ;
    int iCnt = 0 ;

    for ( iCnt = 0 ; iCnt<iLength ; iCnt++)
    {
        iSum = iSum + Arr[iCnt]; 
        
    }

   

    return ((float)iSum/(float)iLength) ;         // type coverging 
}
           
int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ;
    float fRet = 0.0f ;

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    //DMA  


    printf("Enter The elements : \n");
    
    for ( iCnt = 0 ; iCnt <iSize ; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);                      // ptr considered as array
    }

   fRet = DisplayAvg(ptr, iSize)    ;  

    
   printf("Avg is : %f ", fRet ); 

  
     free(ptr);

    return 0 ;
}
