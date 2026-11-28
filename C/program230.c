#include<stdio.h>

int main()
{
  char Arr[100] ;           

  // member by member initialisation 
  
  Arr[0]='G';
  Arr[1]='A';
  Arr[2]='N';
  Arr[3]='E';
  Arr[4]='S';
  Arr[5]='H';

  printf("%s\n",Arr);

printf("Sizeof is :%d \n", sizeof(Arr));

    return 0 ;
}
