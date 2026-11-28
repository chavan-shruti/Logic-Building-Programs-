#include<stdio.h>
#include<string.h>

int main()
{

int icount = 0 ;   
char Arr[20] ="JAy Ganesh";

char *ptr = NULL ;

ptr = &(Arr[0]);     // Arr =&(Arr[0])   // pointer pointing to base address of arr 

while(*ptr !='\0')
    {
        ///logic 
       icount++;         // kiti alphabet ahe he count krych 
        ptr++; 
    
    }

    printf("Length of String iS : %d \n", icount); 

    return 0 ;
}


/*
 String --> 

while(*ptr !='\0')
    {
        ///logic 
           
        ptr++; 

    }
*/