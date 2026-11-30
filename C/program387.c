// update each element of Array by 1 //Rreverse that N number Array reverse krych

#include<stdio.h>
#include<stdlib.h>


  void Update(int Arr[] ,int iLength)
  {
    int iCnt = 0 ;

    for (iCnt= 0 ; iCnt<iLength ; iCnt++)
    {
       (Arr[iCnt])++; 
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


  Update(ptr , iSize );

  printf("Array After updation : \n ");                   // memory ek ch ahe in call by adreess 
  for (iCnt = 0 ; iCnt < iSize ; iCnt++)
  {
    printf("%d\n" , ptr[iCnt]);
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