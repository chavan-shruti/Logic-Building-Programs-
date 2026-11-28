#include<stdio.h>
                             
void Display(int ptr[] )    
                            
{
    int iCnt = 0 ;

    for ( iCnt = 0 ; iCnt< 7 ; iCnt++)
    {
      printf("%d\n", *( ptr + iCnt ));   //  *(ptr + icnt) --> *(100 + icnt *4) --> *(100+8) --> *(108) --> 30  
    }
  
   
}
                          

int main()
{
  int Arr[7] ={10,20,30,12,3,4,5,};  //static array
  

 
  Display( Arr  )  ;    // Display(100)  base add of its 1st element 

    return 0 ;
}


// ptr[icnt] = *( ptr + iCnt )