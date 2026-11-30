// odd and even cha count 

#include<stdio.h>
#include<stdlib.h>
                             

void EvenCount(int Arr[] , int iLength)    //iLenght = Array madhe kiti elemt ahe 
{
    int iCnt = 0 ;
    int iEven = 0 ;
    int iOdd=0 ;

    for(iCnt=0 ; iCnt<=iLength ;iCnt++)
    {
        if ((Arr[iCnt]%2)==0)
        {
            iEven++ ;
        
        }
        else
        {
            iOdd++ ;
        }

    }

    printf("Even Count: %d",iEven);
    printf("Odd Count: %d", iOdd); 
}

           
int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ;
   

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    //DMA  

   if(NULL==ptr)  
   {
    printf(" Error:unable to allocate the memory\n");
    return -1  ;
   }

   printf("Enter the Elements :\n");

   for(iCnt=0 ; iCnt < iSize ;iCnt++)
   {
    scanf("%d",&ptr[iCnt]);           
   }
  
   EvenCount(ptr,iSize);



     free(ptr);

    return 0 ;
}   


// *Arr[] = **Arr pointer to pointer 