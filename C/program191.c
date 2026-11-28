/*
  input: 4
  output:  -4 -3 -2 -1 0 1 2 3 4 

*/


#include<stdio.h>
#include<stdlib.h>

void Pattern( int iNo)
{
    int iCnt = 0 ;

//Time Complexity : O(2n)  //not optimised code 

   for(iCnt= -iNo ; iCnt<=iNo ; iCnt++)       // connecting flight 
   {
    printf("%d\t",iCnt);       
   }


printf("\n");  

}


//Time Complexity : O(2n)      1 loop = O(2n)
int main()
{
  int iValue = 0 ;

  printf("Enter your Number :");
  scanf("%d",&iValue);


   Pattern(iValue);

    return EXIT_SUCCESS ;
}

//time complexity depends upon the number of iteration not on loops