#include<stdio.h>
#include<stdlib.h>
#include<string.h>  //reuired to get the length of the string 



void DisplayRev(char *str  )
{
     int iLength = 0 ;
     int iCnt = 0 ;

     iLength = strlen(str);

    while(iLength != 0)
    {
       printf("%s\n",str );       //replace %c and *str 
       str-- ;
       iLength-- ; 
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