/*
  input: 4
  output:  a b c d 

*/

 

#include<stdio.h>
#include<stdlib.h>

int main()
{
    char ch ='\0';

    for(ch= 'A' ;ch <='D' ; ch++)
    {
       printf("%c\n",ch);             
    }


    return EXIT_SUCCESS ;
}