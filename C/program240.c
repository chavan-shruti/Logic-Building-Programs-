#include<stdio.h>
#include<stdlib.h>

void Display(char *str)  //pointer take that address 
{
  printf("%s\n",str);
}

int main()
{
   
    char Arr[] = " Ganesh";

    Display(Arr);   // call by address

    return EXIT_SUCCESS ;
}

// address pathvla tr pointer pahije adress gyala 

//char *str = char str[]