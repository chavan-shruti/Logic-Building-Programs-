#include<stdio.h>
#include<stdlib.h>

int main()
{
  char sName[30];

  printf("enter your name :\n");
  scanf("%s",sName); 


printf("welcome %s\n",sName) ;

    return EXIT_SUCCESS ;
}

// incase of array or string ( scanf madhe & lihaychi garaj nahi )becoz 1st name of array it self is a base address 

// limition of letter to store only 29 ....jast jale tr leads to segmentation fault 
//scanf - accepts only upto 1st void space 