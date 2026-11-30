//heap varti kadich garbage nasta 

#include<stdio.h>
#include<stdlib.h>
                             

           
int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ;

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    //DMA  

   if(ptr==NULL)
   {
    printf("Error:unable to allocate the memory\n");
    return -1  ;
   }

   printf("Enter the Elements :\n");
   for(iCnt=0;iCnt<iSize ;iCnt++)
   {
    scanf("%d",&ptr[iCnt]);           
   }
  
//function call


     free(ptr);

    return 0 ;
}
