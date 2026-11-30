/*
  Q . in-place string reversal 
  Reverses the actual string by swapping characters.

*/

#include<stdio.h>
#include<stdlib.h>
 
void ReverseString(char *str )           //  H  E  L  L  O
{
  char *start = str ;
  char *end = NULL ;
  int iLength = 0 ;
  char temp = '\0';


/// this loop will give base address of last element '\0'
  while (*str != '\0' )    //iLength will go till the base address of '/0'
  {
   iLength++ ;
   str++;
  }

 //str pointer will get one elemnt back will point to the base address of "O" 
  str-- ;                
 
 // tf address of last actual element gets copied into end pointer 
end = str ;           


//this loop will swap the characters in place 
while(start < end )
{
  temp = *start ;
  *start = *end ;
  *end = temp ;

  start++;
  end-- ;

}


}


int main()
{
  char Arr[50] ={'\0'};

  printf("Enter the String : \n");
  scanf("%[^\n]s",Arr);

  ReverseString(Arr);

    return EXIT_SUCCESS ;
}
