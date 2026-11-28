#include<stdio.h>
#include<string.h>

int main()
{
char Arr[10] =" Ganesh ";

char *ptr = NULL ;

ptr = &(Arr[0]);     // Arr =&(Arr[0])   // pointer pointing to base address of arr 


printf("%c\n",*ptr);
ptr++; 

printf("%c\n",*ptr);
ptr++; 

printf("%c\n",*ptr);
ptr++; 

printf("%c\n",*ptr);




    return 0 ;
}