//i : 5
//o : (1+2+3+4+5) = 15

#include<stdio.h>
#include<stdlib.h>


int main()
{
    int iCnt = 0 ;
    int iSum =0;

    iCnt= 1 ;

// iSum = 0 + 1                  --> 1

     iSum=  iSum  + iCnt ;
     iCnt++;  //2 

     // iSum = 1 + 2 
     iSum= iCnt + iSum ;
     iCnt++;  // 3


     // isum = 3 + 3 
     iSum= iCnt + iSum ;
     iCnt++;  // 4 

     //isum = 6+4
     iSum= iCnt + iSum ;
     iCnt++;  // 5 

     // isum = 10 + 5
     iSum= iCnt + iSum ;
     iCnt++; // 15

     printf("%d\n", iSum);

    return EXIT_SUCCESS ; 
}

