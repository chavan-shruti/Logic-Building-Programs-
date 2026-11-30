/*
   comparison la "if-else" lagtoch 
   array ulta pirvalay
   iLength = loop count 
   icnt is starting of array ,tf starts with 0

   iCnt = iLength -1 
   icnt[0] array

   no change in time complexity in reverse traversal of loop 

*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
                             

bool SearchElements (int Arr[] , int iLength , int iNo)     
{
    int iCnt = 0 ;
    bool bFlag = false ; 

    //Reverse Traversal 
    for(iCnt=iLength-1  ; iCnt>=0 ;iCnt--)
    {
        if(Arr[iCnt]==iNo)
        {
             bFlag = true  ;  //true bhetla nantr pn loop pudh jato 
             break ;         // break lihaych to stop loop  
        }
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