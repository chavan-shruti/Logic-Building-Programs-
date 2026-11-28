/*
  input: 4
  output:  a b c d 

*/

 // Displaying Asci TAble 

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iCnt = 0 ;

    for(iCnt = 'A' ;iCnt <='Z' ; iCnt++)
    {
       printf("%d\t%o\t%x\t%c\n",iCnt,iCnt, iCnt , iCnt);             //asci value  (a-b)
    }


    return EXIT_SUCCESS ;
}

//never use asci value 
//'A'  internally A -> 65
//remember '' single quote 