 /*

  
*/




#include<stdio.h>
                              // choose this for interview ptr[]  , not *ptr ---> expaiin karyla la time jain 
void Display(int ptr[] )    // it looks like an array , but its pointer 
                            // array can treated as pointer and pointer can be trated as an array 
{
  printf("%d\n", *ptr);     // Arr[0]-->100 = 10 

  ptr++ ;              // Arr[1]-->104 = 20 
  printf("%d\n", *ptr); 

  ptr++;                 // Arr[2]-->108 = 30 ṁ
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

// Arr[2] --> *(Arr + 2) ---> *(100+2*4)  ----> *(100+8) --> *(108)  --> 30   ;
//  ptr[2]  --> *(ptr + 2 )  ---> same as above 

// main madhun address pathvto , but function madhe kalat nhi sizeof of array kay asal 
// to pass array to function from main we should pass two parameter ( no. of elements in array ,  )