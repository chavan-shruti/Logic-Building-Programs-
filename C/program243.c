//counting string length 

#include<stdio.h>
#include<stdlib.h>

int strlenX(char *str)            // string length is inbuild function in <string.h>
{                                    // strlenX --> user defined function 
   int icount = 0 ;

   while(*str!='\0')
   {
    icount++;                   // act as counter of each character in string 
    str++;
   }

return icount ; 

}


int main()
{
   
    char Arr[100] = {'\0'};
    int iRet = 0 ;

    printf("enter string : \n");
    scanf("%[^'\n']s", Arr);

    iRet=strlenX(Arr) ;

    printf("String Length is : %d \n ", iRet); 

    
    return EXIT_SUCCESS ;
}