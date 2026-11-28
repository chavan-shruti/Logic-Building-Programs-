#include<stdio.h>
#include<stdlib.h>

int main()
{
  char sName[30];

  printf("enter your name :\n");
  scanf("%[^'\n']s",sName);        //regular expression  // conveying scanf to accept input untill user tabs " ENTER " button


printf("welcome %s\n",sName) ;

    return EXIT_SUCCESS ;
}

// ^ ---> not 