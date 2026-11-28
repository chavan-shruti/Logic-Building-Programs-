/*


*/

#include<stdio.h>
#include<stdlib.h>
                             
                 

int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    //Step1 : Allocate Memory 
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;         //memory allocate for 4*iSize  = __ byte  in heap 

   //Step2: Use the memory 
   //Step3: Free the Memory 
     free(ptr);

    return 0 ;
}