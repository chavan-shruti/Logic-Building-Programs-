#include<stdio.h>
                             
void Display(int Arr[]  , int iLength)    
                            
{
    int iCnt = 0 ;

    for ( iCnt = 0 ; iCnt<iLength ; iCnt++)
    {
      printf("%d\n", Arr[iCnt]);   
    }
  
   
}
                          

int main()
{
  int Brr[7] ={10,20,30,12,3,4,5,};  //static array
  
 
  Display( Brr , 7  )  ;    // Display(100, 7)  base add of its 1st element 

    return 0 ;
}


// ptr[icnt] = *( ptr + iCnt )