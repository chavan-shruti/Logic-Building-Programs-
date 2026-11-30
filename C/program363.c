// count odd no. in array

#include<stdio.h>
#include<stdlib.h>
                             

int EvenCount(int Arr[] , int iLength)    //iLenght = Array madhe kiti elemt ahe 
{
    int iCnt = 0 ;
    int iCount = 0 ;

    for(iCnt=0 ; iCnt<=iLength ;iCnt++)
    {
        if ((Arr[iCnt]%2)!=0)  //or ==1
        {
            iCount++ ;
        }
    }

}

           
int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ;
    int iRet=0 ;

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    //DMA  

   if(NULL==ptr)  
   {
    printf(" Error:unable to allocate the memory\n");
    return -1  ;
   }

   printf("Enter the Elements :\n");
   for(iCnt=0 ;iCnt<=iSize ;iCnt++)
   {
    scanf("%d",&ptr[iCnt]);           
   }
  
iRet=EvenCount(ptr,iSize);

printf("Number of even elemnts are: %d\n",iRet); 

     free(ptr);

    return 0 ;
}   


// *Arr[] = **Arr pointer to pointer 