 /*

  
*/




#include<stdio.h>

void Display(int *str )   // pointer to take the address of an array // it will take only base address of first element
{
  

}

int main()
{
  int Arr[5] ={10,20,30,40,50};  //static array
 
  printf("%d\n",Arr);    //base address of 1st elemet
  printf("%d\n",&Arr);   // address of whole array
  printf("%d\n",&Arr[0]);   // address of 1st elemet 

  Display( Arr[0] )  ;    //call by  address  

    return 0 ;
}