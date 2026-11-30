
//even cha jagi 0 + odd chya jagi 1  without if -else
// NOT UNDERSTTOD 

#include<stdio.h>
#include<stdlib.h>


  void Update(int Arr[] ,int iLength)
  {
    int iCnt = 0 ;

    for (iCnt= 0 ; iCnt<iLength ; iCnt++)
    {
       Arr[iCnt]= Arr[iCnt] % 2 ; 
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