#include<stdio.h>
#include<stdlib.h>

//Time Complexity : 2n (max n + min n)

int  MaxElements (int Arr[] , int iLength )     
{
    int iCnt = 0 ;
    int iMax= 0 ;

    iMax= Arr[0];      // if this statement is related to loop , it must be inside loop (industrial progarmming )

     for(iCnt=0  ; iCnt<iLength ; iCnt++)
    {
        if (Arr[iCnt]>iMax)
        {
            iMax= Arr[iCnt]; 
        }
    }
   
    return iMax ;
     
}




int  MinElements (int Arr[] , int iLength )     
{
    int iCnt = 0 ;
  //  int iMin= 0 ;                //positive number cha mini always 0 

   int iMin = Arr[0];   // works well with -ve + +ve 

   for(iCnt=0  , iMin = Arr[0] ; iCnt<iLength ; iCnt++)
    {
        if (Arr[iCnt]<iMin)
        {
            iMin= Arr[iCnt]; 
        }
    }
   
    return iMin  ;
   
     
}


void MaxMin(int Arr[] , int iLength)
{
    int  iMin = 0 ;
    int iMax = 0 ;
    

   iMin = MinElements(Arr ,iLength);  // Arr is a parameter pointer which points to base addrress of Array 
   iMax = MaxElements(Arr , iLength); 


 printf("Max elements is : %d\n" , iMax);
 printf("Min element is : %d" , iMin);

}

       
int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ;   

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    //DMA  



   printf("Enter the Elements :\n");

   for(iCnt=0 ; iCnt < iSize ; iCnt++)
   {
    scanf(" %d",&ptr[iCnt]);           
   }


   MaxMin(ptr , iSize );
 
     free(ptr);

    return 0 ;

}

/*
ptr , Arr , Arr ----> all three pointer points to bas the base addreess od array 
*/