#include<stdio.h>
#include<stdlib.h>

int main()
{

int No1 = 14 ;       
int NO2 = 11 ;

int Ans = 0 ;
Ans = No1 | NO2 ;  //15

printf("%d\n",Ans);   


    return EXIT_SUCCESS ;
}

/*

NO1   1  1  1  0
       |
 NO2   1  0  1  1 
------------------
       1   1  1  1  --> 15 

*/