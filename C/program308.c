 /*
   %x - hash code in small leettter 
   %X - hash code in capital letter 
  
*/




#include<stdio.h>

void Display(int *str )   // pointer to take the address of an array // it will take only base address of first element
{
  

}

int main()
{
  int Arr[5] ={10,20,30,40,50};  //static array

 // address displaying in hexa decimal format 

  printf("%x\n",Arr);    //base address of 1st elemet
  printf("%x\n",&Arr);   // address of whole array
  printf("%x\n",&Arr[0]);   // address of 1st elemet 

  Display( Arr[0] )  ;    //call by  address  

    return 0 ;
}