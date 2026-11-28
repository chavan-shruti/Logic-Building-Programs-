//count Special symbol
// we cant put range of special symbol , we have to ak interviewer which special symbol must be counted 
// becoz special symbol range is not inLine                 

#include<stdio.h>
#include<stdlib.h>

int countSpecial(char *str)
{
  int iCount = 0 ;

    while (*str!='\0')
    {
      if( *str=='$' || *str=='#' || *str=='&'  || *str=='%' )        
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

    iRet=countSpecial(Arr) ;

    printf("frequency of Special symbol is : %d \n ", iRet); 

    
    return EXIT_SUCCESS ;
}