// Accept n number from user and frequency of 11 

#include<stdio.h>
#include<stdlib.h>
                             

int CountFreq(int Arr[] , int iLength )    //iLenght = Array madhe kiti elemt ahe 
{
    int iCnt = 0 ;
    int ifreq =0 ;

    for(iCnt=0 ; iCnt<iLength ;iCnt++)
    {
        if(Arr[iCnt]==11)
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
   

   

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    //DMA  



   printf("Enter the Elements :\n");

   for(iCnt=0 ; iCnt < iSize ; iCnt++)
   {
    scanf(" %d",&ptr[iCnt]);           
   }

  
    CountFreq(ptr,iSize);

  printf("Frequency of 11 is %d",iRet); 


     free(ptr);

    return 0 ;
}   


// *Arr[] = **Arr pointer to pointer 