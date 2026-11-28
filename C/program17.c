#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iValue = 0 ;

    printf("Enter number :\n");
    scanf("%d", &iValue ); 

  if ( (iValue % 2) == 0  )                  // logic inisde main()
  {
     printf(" Number is Even \n"); 
  }

 else 
 {
     printf("Number is Odd \n"); 
 }

    return EXIT_SUCCESS ;
}




// == ---> used to campare 