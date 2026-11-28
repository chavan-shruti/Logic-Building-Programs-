#include<stdio.h>

int main()
{
  char Arr[10] = {'s','h','r','u','t','i' ,'\0'} ;            // \0 nahi lihla tr string khuth thambaychi kalat nahi 
                                                               // some garbage might be available 
  printf("%s\n",Arr);

printf("Sizeof is :%d \n", sizeof(Arr));

    return 0 ;
}