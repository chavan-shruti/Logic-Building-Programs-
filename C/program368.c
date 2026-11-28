/*
  Timecomplexity : 1. best case tC(Found the element ) -- tith parent ch loop pirnr jith prnt elemetnt bhetla 
                    2.worst case tc(No elemnt found)---loop purn pirnar till last


                    ask interviewer: Array sorted ahe ka nhi 
                    Sorted : either decreasing or increasing number 
                    Arr[]={1,2,3,4,5,6,7}
                    Sorted madhe number ekdach bhetnar , ekda number bhetla ki loop baher 

                    best case time complexity : early exit 
                    worst case time complexity : whole loop 

                    Array sorted nasl tr , tr sorted karyala time complexity n^2 hote 
                    tf,keep array as it is 

     if linear search used in sorted array : early exit 

     bydirection loop (tc/2)=n/2 hote 

     loop stop kryla : either "break " or "return"

     LINEAR SEARCH ALGORITHM
     
     
*/

//Accept from user and searches in array , if present get out of loop (early exit )

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
                             

bool SearchElements (int Arr[] , int iLength , int iNo)     
{
    int iCnt = 0 ;
    int iCount =0 ;

    for(iCnt=0 ; iCnt<iLength ;iCnt++)
    {
        if(Arr[iCnt]==iNo)
        {
            iCount++;
            break ; // early exit (elemt bhetla ki loop baher ) 
        }
    }
 
   if(iCount==0)
   {
    return false ;
   }

   else
   {
    return true ;
   }

}

           
int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ;
    bool bRet = 0;
    int iValue =0  ;

   

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    //DMA  



   printf("Enter the Elements :\n");

   for(iCnt=0 ; iCnt < iSize ; iCnt++)
   {
    scanf(" %d",&ptr[iCnt]);           
   }

   printf("Enter the number you want to search : \n");
   scanf(" %d", &iValue);
  
   bRet= SearchElements(ptr,iSize,iValue);

 if(bRet==true)
 {
   printf("Array contains given Number "); 
 }

 else
 {
    printf("No such element in Array ");
 }


     free(ptr);

    return 0 ;
}  