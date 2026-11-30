//Displays the characters in reverse order without modifying the original string.

#include<stdio.h>
#include<stdlib.h>



void ReverseDisplay(char *str )  //  H  E  L  L  O  '\0'
{

  int iLength = 0 ;  //counts the number of characters.
 

  while(*str !='\0')   
  {
    iLength++ ;  //5 
    str++ ;      //stops at address pointing to '\0' 
  }
 
  printf("Length of the string is : %d \n ", iLength);

   str-- ;  // get one element back , points to the actual last character of the string 

   while(iLength  != 0 )  //iLength is 5
   {
     printf("%c\n",*str);  // str points to base address of last element "O"
    str-- ;                    //str moves backward for every iteration 
    iLength-- ;         //5 --> 4 --> 3 -->2 -->1 -->0 
   }

}


int main ()
{
   char Arr[50] = {'\0'};

   printf("Enter String : \n "); 
    scanf("%[^\n]s", Arr);

   
    ReverseDisplay(Arr); 

    return 0 ;
}

/*
  iLength1--------->5
--------------------------
| H | E | L | L | O | \0 |
--------------------------
1   2   3   4   5   6    7 
^               ^   ^
|               |   |
str|1|       str|5|  

*/