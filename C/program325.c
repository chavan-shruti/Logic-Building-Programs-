
///Dyanamic Array 

#include<stdio.h>
#include<stdlib.h>
                             
                 

int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ;

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    //Step1 : Allocate Memory 
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    //Dynammic Array  //memory allocate for 4*iSize  = __ byte  in heap 

   //Step2: Use the memory (data store kel)
    printf("Enter The elements : \n");
    
    for ( iCnt = 0 ; iCnt <iSize ; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);  // ptr considered as array
    }

     printf("Elements of the Array are : \n");
    
    for ( iCnt = 0 ; iCnt <iSize ; iCnt++)
    {
        printf("%d\t",ptr[iCnt]);  
    }



   //Step3: Free the Memory 
     free(ptr);

    return 0 ;
}