#include<stdio.h>
#include<string.h>

int main()
{
char Arr[100];

printf("Enter String :\n");

scanf("%[^'\n']s",Arr) ; 

printf("Entered String is : %s\n",Arr);


    return 0 ;
}

//fgets - file get string 
//fgets(name , sizeof(name), stdin(keyboard))!=NULL )