
#include<stdio.h>
#include<stdlib.h>

void Display(char *str)  //pointer take that address 
{
  

  while (*str!='\0')
  {
    printf("%c\n",*str);
    str++ ;
  }



}

int main()
{
   
    char Arr[100];

    printf("Enter Your String :\n");
    scanf("%[^'\n]s",Arr) ;


    Display(Arr);   // call by address

    return EXIT_SUCCESS ;
}
