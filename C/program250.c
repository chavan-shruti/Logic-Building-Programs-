#include<stdio.h>
#include<stdlib.h>

int countVowels(char *str)
{
  int iCount = 0 ;

    while (*str!='\0')
    {
      if( (*str =='a') || (*str=='e')  || (*str=='i') || (*str=='o') || (*str=='u') ||
           (*str =='A') || (*str=='E')  || (*str=='I') || (*str=='O') || (*str=='U') )      //case insensitive 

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

    iRet=countVowels(Arr) ;

    printf("count of volews  is : %d \n ", iRet); 

    
    return EXIT_SUCCESS ;
}