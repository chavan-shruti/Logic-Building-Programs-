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
  int Brr[5] ={10,20,30,12,3};  
  
 
  Display( Brr , 5  )  ;    // Display(100, 7)  

    return 0 ;
}