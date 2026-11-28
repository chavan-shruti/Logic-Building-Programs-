#include<stdio.h>
#include<string.h>

int main()
{
  char Arr[20] = "Ganesh Pune" ;         // string initialiser 

  printf("%s\n",Arr);

printf("Sizeof Array is :%d \n", sizeof(Arr));

printf("Length of string  is :%d \n", strlen(Arr)); // no \0 counted 

    return 0 ;
}

// in strlen --> \0 , count kela jat nahi 
// strlen() --> letter + space ;  