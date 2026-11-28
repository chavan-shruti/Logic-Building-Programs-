// count white spaces 

#include<stdio.h>
#include<stdlib.h>

int countWhiteSpace(char *str)
{
  int iCount = 0 ;

    while (*str!='\0')
    {
      if( *str==' ')      

         {
             iCount++ ;
         }
         
        str++ ;
    }

   
return iCount ; 

}


int main()
{
   
    char Arr[100] = {'\0'};
    int iRet = 0 ;

    printf("enter string : \n");
    scanf("%[^'\n']s", Arr);

    iRet=countWhiteSpace(Arr) ;

    printf("count of whitespace  is : %d \n ", iRet); 

    
    return EXIT_SUCCESS ;
}