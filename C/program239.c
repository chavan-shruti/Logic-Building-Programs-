#include<stdio.h>
#include<stdlib.h>

void Display(char str[])   //char *str -----> array is internally treated as pointer 
{
  printf("%s\n",str);
}

int main()
{
   
    char Arr[] = " Ganesh";

    Display(Arr);   // call by address

    return EXIT_SUCCESS ;
}

//