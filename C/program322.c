#include<stdio.h>
#include<stdlib.h>
                             
                 

int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);


    ptr = (int *) malloc(sizeof( int )* iSize  ) ;         //memory allocate for 4*iSize  = __ byte  in heap 



    return 0 ;
}