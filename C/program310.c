 /*

  
*/




#include<stdio.h>

void Display(int *ptr )   // pointer to take the address of an array // it will take only base address of first element
{
  printf("%d\n", *ptr);    // ptr --> content of pointer is displayed i.e address of Arr[0]  
                           // *ptr ---> it will display the content at that address i.e Arr[0] = 10 
}

int main()
{
  int Arr[5] ={10,20,30,40,50};  //static array
 
 
  Display( Arr )  ;    // Display(100)  base add of its 1st element 

    return 0 ;
}

// both printf() must display the same output ; 