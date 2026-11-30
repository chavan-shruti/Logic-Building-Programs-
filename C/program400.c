//Resever Display krych string 
/*
 abcd
 dcba
*/

#include<stdio.h>
#include<stdlib.h>
#include<string.h>  //reuired to get the length of the string 



void DisplayRev(char *str  )
{
     int iLength = 0 ;
     int iCnt = 0 ;

     iLength = strlen(str);

     for (iCnt=iLength - 1 ; iCnt>=0 ; iCnt--) 
     {
        printf("%c\n", str[iCnt]);  // he pointer ch ahe 
     }


}


int main ()
{
   char Arr[50] = {'\0'};

   printf("Enter String : \n "); 
    scanf("%[^\n]s", Arr);

    printf("Entered string is : %s\n", Arr);

    DisplayRev(Arr);

    return 0 ;
}