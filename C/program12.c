#include<stdio.h>
#include<stdlib.h>

int main()
{
 
  int no = 0 ;
 
  printf("Enter no : \n");
  if (scanf("%d", &no) != 1 )          // integer ch asal tr valid kart scanf 
{

    fprintf(stderr,"invalid input\n") ;  // console vr print krych ... standard input device 

    return EXIT_FAILURE;

}

printf("INPUT IS VALID \n");


    return EXIT_SUCCESS ; 
}

