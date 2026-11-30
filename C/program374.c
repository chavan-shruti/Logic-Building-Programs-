/*
  while to loop , loop to while ---> doesnt not affect on time complextity 
  assembly level la fkt loop jato , it doesnt matter it is while or for or do-loop 
*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
                             

bool SearchElements (int Arr[] , int iLength , int iNo)     
{
    int iCnt = 0 ;
    bool bFlag = false ; 


    iCnt=0 ; 
    while ( iCnt<iLength) 
    {
        if(Arr[iCnt]==iNo)
        {
             bFlag = true  ;  //true bhetla nantr pn loop pudh jato 
              break ;         // break lihaych to stop loop  
        }
        iCnt++ ;
    }
 
   return bFlag ; 
   

}

     //Time complemxity : O(N)      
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