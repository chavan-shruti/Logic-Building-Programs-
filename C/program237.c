#include<stdio.h>
#include<string.h>

int main()
{
char Arr[20] =" JAy Ganesh ";

char *ptr = NULL ;

ptr = &(Arr[0]);     // Arr =&(Arr[0])   // pointer pointing to base address of arr 

while(*ptr !='\0')
    {
        printf("%c\n",*ptr);
        ptr++; 
    
    }

    return 0 ;
}


//while(*ptr !='\0') ----> jo prent \0 yet nahi to prarent *ptr pirvat rah 
// *ptr ---> gives the content of that address at which ptr is pointing 