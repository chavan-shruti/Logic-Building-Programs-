#include<stdio.h>

int main()
{
  char Arr[100] = {'s','h','r','u','t','i','\0','p','u','n','e'} ;           // \0: aal ki %s thambto , show samapt
  printf("%s\n",Arr);

printf("Sizeof is :%d \n", sizeof(Arr));

    return 0 ;
}

// \0 --> end of string 

//inbuild header file <string.h> ... have no. of readymade function for string 
//  we can avoid using this string.h file ,,,by using logic 