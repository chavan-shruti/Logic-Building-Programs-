/*
   usually for-loop starts from 1 but incase of array it starts with 0 ;
*/


//Static Memory Allocation

#include<stdio.h>

int main()
{
   int Arr[] = {10,20,30,40};
    int iCnt = 0 ;

  for (iCnt=0 ; iCnt<4 ; iCnt++)
  {
    printf("%d\n",Arr[iCnt]);
  }

    return 0 ;
}