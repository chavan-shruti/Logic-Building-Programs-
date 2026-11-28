#include<stdio.h>
#include<stdlib.h>

int main()
{
 
  int no = 0 ;
 
  printf("Enter no : \n");
  if (scanf("%d", &no) != 1 )          //  input sinteger ch asal tr valid kart scanf 
{

    printf("invalid input\n") ; 

    return EXIT_FAILURE ;

}

printf("INPUT IS VALID \n");


    return EXIT_SUCCESS ; 
}

// != ---> not= 1


