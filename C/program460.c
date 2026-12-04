/*
  Recursion: used for nonlinear data structure (binary search tree )
  iteration n = stack frame (n + 1 + 1 ) 1. wrapping stack frame 1. main stack frame 
*/

#include<stdio.h>
#include<stdlib.h>

//issue
 
void Display()
{
     static int iCnt = 1 ;             //issue resolved due to static storage call 

     
    if (iCnt<=3)                      //replace "while"  by  "if" 
    {
        printf("JAy ganesh \n");
        iCnt++ ;
        Display();                   //calling the fun() from same fun itself 
    }
}

int main()
{

Display(); 

printf("ENd of main"); 

    return EXIT_SUCCESS ; 
}

/*

*/