/*
  for every function call --> activation record (stack frame ) is created

  -------------
  stack
  -------------
  potencial gap
  -------------
  heap
  -------------
  data
  -------------
  text 
  -------------

  recursion cha control sutla ki stack overflow , drawback 


  iteration code ----> to ---> recursion code 
  (first convert the code into while loop )

*/
#include<stdio.h>
#include<stdlib.h>

//Iteration using for loop 
void Display()
{
     int iCnt = 0 ;

    iCnt = 1 ; 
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