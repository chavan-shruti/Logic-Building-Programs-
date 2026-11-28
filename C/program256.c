//count small a to z 

#include<stdio.h>
#include<stdlib.h>

int countSmall(char *str)
{
  int iCount = 0 ;

    while (*str!='\0')
    {
      if( *str>=97 && *str<=122 )        // a - z 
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

    iRet=countSmall(Arr) ;

    printf("frequency of small letter is : %d \n ", iRet); 

    
    return EXIT_SUCCESS ;
}