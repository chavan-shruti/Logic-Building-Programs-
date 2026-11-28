
#include<stdio.h>

int main()
{
  char Arr[10] = "Ganesh " ;          // \0--> gets added implicitly  

  printf("%s\n",Arr);

printf("Sizeof Array is :%d \n", sizeof(Arr));

    return 0 ;
}