// dont use icount and  search given number 
//iCnt = iLength+1 (jevdhe elemets tevdhya vela loop pirnar )
// iCnt starts with 0 ; tf loop ajun ekda pirto 

//iLenght starts with 1 ;

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
                             

bool SearchElements (int Arr[] , int iLength , int iNo)     
{
    int iCnt = 0 ;
   

    for(iCnt=0 ; iCnt<iLength ;iCnt++)
    {
        if(Arr[iCnt]==iNo)
        {
             break ;  // early exit (elemt bhetla ki loop baher ) 
        }
    }
 
    if(iCnt==iLength)
    {
        return false ;
    }

    else //iCnt<iLength 
    {
        return  true ;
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