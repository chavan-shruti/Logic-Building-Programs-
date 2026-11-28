#include<stdio.h>
                             
void Display(int ptr[] )    
                            
{
    int iCnt = 0 ;

    for ( iCnt = 0 ; iCnt<3 ; iCnt++)
    {
          printf("%d\n", ptr[iCnt ]);
    }
  
   
}
                          

int main()
{
  int Arr[3] ={10,20,30};  //static array
  

 
  Display( Arr  )  ;    // Display(100)  base add of its 1st element 

    return 0 ;
}