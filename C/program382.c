/*
  Q,Accept N nu,ber from user and display larget and samllest elemt from the ARRAy 

  code can be optimized only if the Array is sorted (1st elemet will be smallest nd last element will be largetst )

*/

#include<stdio.h>
#include<stdlib.h>

//Time Complexity : 2n (max n + min n)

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

int  MinElements (int Arr[] , int iLength )     
{
    int iCnt = 0 ;
  //  int iMin= 0 ;                //positive number cha mini always 0 

   int iMin = Arr[0];   // works well with -ve + +ve 

    for(iCnt=0  , iMin = Arr[0] ; iCnt<iLength ; iCnt++)
    {
        if (Arr[iCnt]<iMin)
        {
            iMin= Arr[iCnt]; 
        }
    }
   
    return iMin  ;
   
     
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
   printf("Largest Element is %d \n ",iRet);

   iRet=  MinElements(ptr,iSize);
   printf("Smallest Element is %d",iRet);

 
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