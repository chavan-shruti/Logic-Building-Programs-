//Reverse array 
 /*
  Reverse : within same memory (in-place)
            with allocating memory (swappping)
*/

#include<stdio.h>
#include<stdlib.h>


  void ReverseArr(int Arr[] ,int iLength)
  {
    int iStart = 0 ;
    int iEnd = 0 ;
    int iTemp = 0 ;

    iStart = 0 ;
    iEnd= iLength-1 ; 


// index comparsion
    while(iStart < iEnd )
    {
      iTemp = Arr[iStart];
      Arr[iStart] = Arr[iEnd];
      Arr[iEnd] = iTemp ;

      iStart++;
      iEnd-- ;

    }

  }

       
    

       
int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ; 
    int iRet = 0 ;  

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    //DMA  



   printf("Enter the Elements :\n");

   for(iCnt=0 ; iCnt < iSize ; iCnt++)
   {
    scanf(" %d",&ptr[iCnt]);           
   }


  ReverseArr(ptr , iSize );

  printf("Reverse Array : \n ");                   // memory ek ch ahe in call by adreess 
  for (iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    printf("%d\n" , ptr[iCnt]);
  }
 
     free(ptr);

    return 0 ;

} 