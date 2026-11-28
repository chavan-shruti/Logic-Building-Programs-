// Accept n number from user and count frequency of that number 

#include<stdio.h>
#include<stdlib.h>
                             

int CountFreq(int Arr[] , int iLength , int iNo)    //iLenght = Array madhe kiti elemt ahe 
{
    int iCnt = 0 ;
    int ifreq =0 ;

    for(iCnt=0 ; iCnt< iLength ;iCnt++)
    {
        if(Arr[iCnt]==iNo)
        {
            ifreq++; 
        }
    }
 return ifreq ;
}

           
int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ;
    int iRet = 0;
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
  
iRet= CountFreq(ptr,iSize,iValue);

  printf("Frequency of %d is %d\n",iValue,iRet); 


     free(ptr);

    return 0 ;
}   


// *Arr[] = **Arr pointer to pointer 