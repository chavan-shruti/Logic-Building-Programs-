// count occurance of a b c d  

#include<stdio.h>
#include<stdlib.h>

int count(char *str)
{
  int iCount = 0 ;

    while (*str!='\0')
    {
      if( *str=='a' || *str=='b' || *str=='c' || *str=='d' )       // not a better code ,, we can add range for abcd becoz they are inline iinn asci table 
 
         {                                                         // vowels la lavu shkt nhi , becoz vowel are not aggregated in asci table 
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

    iRet=count(Arr) ;

    printf("count of a b c d  is : %d \n ", iRet); 

    
    return EXIT_SUCCESS ;
}