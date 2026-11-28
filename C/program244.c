#include<stdio.h>
#include<stdlib.h>
#include<string.h>


//inbuild function -- strlex --> replica of strlenX

int main()
{
   
    char Arr[100] = {'\0'};
    int iRet = 0 ;

    printf("enter string : \n");
    scanf("%[^'\n']s", Arr);

    iRet=strlen(Arr) ;   /// inbuild function of <string.h> 

    printf("String Length is : %d \n ", iRet); 

    
    return EXIT_SUCCESS ;
}