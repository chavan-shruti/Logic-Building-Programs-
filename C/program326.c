
///Dyanamic Array 

#include<stdio.h>
#include<stdlib.h>
                             
void Display(int Arr[]  , int iLength)    
                            
{
    int iCnt = 0 ;

    for ( iCnt = 0 ; iCnt<iLength ; iCnt++)
    {
      printf(" Elements of the array are : %d\n", Arr[iCnt]);   
    }
}
                      

int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ;

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    


    printf("Enter The elements : \n");
    
    for ( iCnt = 0 ; iCnt <iSize ; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);  // ptr considered as array
    }

    Display(ptr, iSize)    ;  

   //Step3: Free the Memory 
     free(ptr);

    return 0 ;
}

// ptr --> is the address of array
 // &ptr --> is the address of pointer itself , no use 
  // *ptr --> content at the address of array 
