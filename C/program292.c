#include<stdio.h>
#include<stdlib.h>

int main()
{

int No1 = 14 ;       
int NO2 = 11 ;

int Ans = 0 ;
Ans = No1 & NO2 ;  //10

printf("%d\n",Ans);   


    return EXIT_SUCCESS ;
}


/*
 NO1   1  1  1  0
      &
 NO2   1  0  1  1 
------------------
        1  0  1  0    ---> 1010 is binary number of decimal 10 

NO1   1  1  1  0
       ||
 NO2   1  0  1  1 
------------------
       1   1  1  1  --> 15 
*/