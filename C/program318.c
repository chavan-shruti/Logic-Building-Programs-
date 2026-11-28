#include<stdio.h>
                             
void Display(int ptr[] )    
                            
{
    int iCnt = 0 ;

    for ( iCnt = 0 ; iCnt< 5 ; iCnt++)
    {
          printf("%d\n", ptr[iCnt ]);
    }
  
   
}
                          

int main()
{
  int Arr[7] ={10,20,30,12,3,4,5,};  //static array
  

 
  Display( Arr  )  ;    // Display(100)  base add of its 1st element 

    return 0 ;
}

// loop jast pirla tr garabage yet 
// array jast asal , ani loop kami iterate hot asl gtr tevdhech value yenr 