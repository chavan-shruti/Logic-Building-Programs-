#include<stdio.h>
#include<stdlib.h>

int main()
{
  char sName[30];
  int iAge ;
  float fMarks;

  printf("enter your name :\n");
  scanf("%[^'\n']s",sName);      // Enter remians in input buffer 

  printf("enter your age :\n");
  scanf("  %d",&iAge);                // space added before %d - is flush of previous scanf  

  printf("enter your marks :\n");
  scanf("%f",&fMarks);

printf("welcome %s\n",sName) ;
printf(" your age is : %d\n",iAge);
printf(" your marks are : %f\n",fMarks);

    return EXIT_SUCCESS ;
}


//flush() - 