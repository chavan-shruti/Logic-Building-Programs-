/*
  input: 4
  output:  a b c d 

*/

 // Displaying Asci TAble 

#include<stdio.h>
#include<stdlib.h>

int main()
{
    char ch ='\0';

    for(ch= 'A' ;ch <='Z' ; ch++)
    {
       printf("%d\t%o\t%x\t%c\n",ch,ch,ch,ch);             //asci value  (a-b)
    }


    return EXIT_SUCCESS ;
}

//never use asci value 
//'A'  internally A->65
//remember '' single quote 