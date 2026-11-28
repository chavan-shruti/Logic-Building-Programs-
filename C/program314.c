 /*

  
*/




#include<stdio.h>
                             
void Display(int ptr[] )    
                            
{
    printf("%d\n", ptr[0]);
    printf("%d\n", ptr[1]);
    printf("%d\n", ptr[2]);
    printf("%d\n", ptr[3]);
    printf("%d\n", ptr[4]);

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
// to pass array to function from main we should pass two parameter ( Arr ,  length of array )