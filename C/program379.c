#include<stdio.h>
#include<stdlib.h>
                             

int  MaxElements (int Arr[] , int iLength )     
{
    int iCnt = 0 ;
    int iMax= 0 ;

    iMax= Arr[0];      // if this statement is related to loop , it must be inside loop (industrial progarmming )

    for(iCnt=0  ; iCnt<iLength ; iCnt++)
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

   printf("largest Element is %d",iRet);

 
     free(ptr);

    return 0 ;

}


/*
Arr: 7 8 1 6 3 9
iMax= Arr[0]=7;

if(Arr[icnt]>iMax)  8>7=T , 1>7 , 6>7 , 3>7 , 9>7= T
{
   iMax= Arr[iCntt] 8 , 9
 }
*/