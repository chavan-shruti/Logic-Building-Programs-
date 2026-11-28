/*
  input: 4
  output:  -4 -3 -2 -1 0 1 2 3 4 

*/


#include<stdio.h>
#include<stdlib.h>

void Pattern( int iNo)
{
    int iCnt = 0 ;
//sequence of iteration ;-

//Time Complexity : O(n)
   for(iCnt= -iNo ; iCnt<=0 ; iCnt++)     //initialization is -ve and displacement is ++
   {
    printf("%d\t",iCnt);       
   }

   //Time Complexity: O(n)
    for(iCnt= 1 ; iCnt<=iNo ; iCnt++)     //initialization is -ve and displacement is ++
   {
    printf("%d\t",iCnt);       
   }


printf("\n");  

}


//Time Complexity : O(2n)      2loop = 2n
int main()
{
  int iValue = 0 ;

  printf("Enter your Number :");
  scanf("%d",&iValue);


   Pattern(iValue);

    return EXIT_SUCCESS ;
}

// 1 loop : time complexitiy is n
// 2 loop : time complexity is 2n

//iteration half : time complexity :O(n/2)