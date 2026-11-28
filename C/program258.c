#include<stdio.h>
#include<stdlib.h>

int countCapital(char *str)
{
  int iCount = 0 ;

    while (*str!='\0')
    {
      if( *str>='A' && *str<='Z' )        //  good code (no ascii used )   a - z 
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

    iRet=countCapital(Arr) ;

    printf("frequency of Captial letter is : %d \n ", iRet); 

    
    return EXIT_SUCCESS ;
}

//asci - 4 type ( small letter , capital letter , special symbol , digits )

// special symbol - 