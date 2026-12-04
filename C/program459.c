/*
  static variable : never reinitialise 

*/

#include<stdio.h>
#include<stdlib.h>

//issue
 
void Display()
{
     auto int iCnt = 0 ;    //issue due to auto storage call 

    iCnt = 1 ;    //issue 

    if (iCnt<=3)           //replace "while"  by  "if" 
    {
        printf("JAy ganesh \n");
        iCnt++ ;
        Display();        //calling the fun() from same fun itself 
    }
}

int main()
{

Display(); 



    return EXIT_SUCCESS ; 
}