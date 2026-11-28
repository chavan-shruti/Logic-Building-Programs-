/*
  we cant decide which traversal(forward or backward)loop we have to use , just by seeing array 
  tf , we use Bi-Direction traversal loop
  
  worst case forward loop time complextity  is n 
  worst case time complexity in bidirection is n/2 
  worst case backward loop time complextity  is n 



*/


//BI-DIRECTIONAL SEARCH 
//array ahe mhnun bidirectional lavu shkt , we cant do bidirectional linkedlist 

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
                             

bool SearchElements (int Arr[] , int iLength , int iNo)     
{
    int iStart = 0 ;
    int iEnd = 0 ;

    bool bFlag = false ; 

    iStart = 0 ;
    iEnd=iLength-1;

    while(iStart <= iEnd )
    {
       if ((Arr[iStart]==iNo ) || (Arr[iEnd]==iNo))
        {
            bFlag = true ;
            break ;       // early exit 
        }

        iStart++ ;
        iEnd--;
    }

     return bFlag ; 
   

}

     //Time complemxity : O(N/2)      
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

/*
Bi-directional have 4 Senarios 
1.even array (No element )
2.even array (element present , early exit )
3.Odd array (No elemt )
4.Even Array (element present , early exit )
*/