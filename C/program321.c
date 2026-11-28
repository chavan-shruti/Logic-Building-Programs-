/*
  static array -- memory allocated  is fixed for array 
   
  pointer = (typecast)  malloc ( sizeof( ) * ) ; 

  malloc is present in stdlib.h

*/


#include<stdio.h>
#include<stdlib.h>
                             
                 

int main()
{
    int *ptr = NULL ;
    ptr = (int *) malloc(sizeof( int )* 5 ) ;         //memory allocate for 4*5 = 20 byte  in heap 

    return 0 ;
}