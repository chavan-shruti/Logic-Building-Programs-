//total stack frame : 5 + 2= 7

#include<stdio.h>
#include<stdlib.h>


 
void Display(int iNo)
{
      int iCnt = 0 ;            

     iCnt =1 ; 
    while (iCnt<=iNo)                     
    {
        printf("* \t ");
        iCnt++ ;                   
    }
}

int main()
{


Display(5); 


    return EXIT_SUCCESS ; 
}