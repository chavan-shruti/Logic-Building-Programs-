/*
  input: 4
  output:  a b c d 

*/
#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iCnt = 0 ;

    for(iCnt = 97  ;iCnt <=122 ; iCnt++)
    {
       printf("%d\t%c\n",iCnt , iCnt );             //asci value  (a-b)
    }


    return EXIT_SUCCESS ;
}