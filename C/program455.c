#include<stdio.h>
#include<stdlib.h>


void Display()
{
    printf("jay ganesh ...\n");
    Display();                       //stack overflow   , infinit printing 

}

int main()
{

  Display(); 

 return EXIT_SUCCESS ; 

}