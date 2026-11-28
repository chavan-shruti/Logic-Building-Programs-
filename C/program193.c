/*
  input: 4
  output:  a b c d 

*/


#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iCnt = 0 ;

    for(iCnt = 65 ;iCnt <=90 ; iCnt++)
    {
       printf("%c\n",iCnt);             //asci value  (A-Z)
    }


    return EXIT_SUCCESS ;
}