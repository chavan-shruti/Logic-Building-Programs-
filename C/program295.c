#include<stdio.h>
#include<stdlib.h>

int main()
{

int No1 = 14 ;       
int Ans = 0 ;


Ans = No1 << 3 ;    //left shift by 3 bits     //14*8 = 112 

printf("%d\n",Ans);   


    return EXIT_SUCCESS ;
}

/*
 left shift la value increase hote 
 -No<<x 
calculation of left shifted value : no * 2^*  

right shift la value decrease honr 
-No>>x
calculation of right shift value : no /2^*



*/