#include<stdio.h>
#include<stdlib.h>

void Pattern()
{
  int j = 0 ,i =0 ;

//loop inside loop 
for(i=1 ; i <=3 ; i++)            // -->  rows
{
   for(j=1 ; j<=4 ; j++)          // --> columns 
    {
        printf("*\t");
    }
      printf("\n\n"); 
}

    
}

int main()
{
    

    Pattern();  

    return EXIT_SUCCESS;
}