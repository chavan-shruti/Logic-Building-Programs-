 /*

  
*/




#include<stdio.h>

void Display(int *ptr )   // pointer to take the address of an array // it will take only base address of first element
{
  printf("%d\n", *ptr);     // Arr[0]-->100 = 10 

  ptr++ ;              // Arr[1]-->104 = 20 
       
  printf("%d\n", *ptr); 

  ptr++;                 // Arr[2]-->108 = 30 
  printf("%d\n", *ptr); 

  ptr++;                // Arr[3]-->112 = 40 
  printf("%d\n", *ptr); 

}
                          

int main()
{
  int Arr[5] ={10,20,30,40,50};  //static array
 
 
  Display( Arr )  ;    // Display(100)  base add of its 1st element 

    return 0 ;
}

// both printf() must display the same output ; 