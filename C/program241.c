#include<stdio.h>
#include<stdlib.h>

void Display(char *str)  //pointer take that address 
{
  printf("%s\n",str);
}

int main()
{
   
    char Arr[100];

    printf("Enter Your String :\n");
    scanf("%[^'\n]s",Arr) ;


    Display(Arr);   // call by address

    return EXIT_SUCCESS ;
}
