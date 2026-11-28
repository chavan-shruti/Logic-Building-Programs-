#include<stdio.h>
#include<string.h>

int main()
{
char Arr[100];

printf("Enter String :\n");

//scanf("%[^'\n']s",Arr) ; 

fgets(Arr,sizeof(Arr),stdin);

printf("Entered String is : %s\n",Arr);


    return 0 ;
}


// two ways to accept string with space - 1.scanf("%[^'\n']s",Arr) ; 
//                                   - 2.fgets(Arr,sizeof(Arr),stdin);