/*
  input: 4
  output:  a b c d 

*/

#include<stdio.h>
#include<stdlib.h>

void DisplayLetter(int iNo)
{
    int iCnt = 0 ;
    char ch = '\0';

    //loop counter please keep integer 
    ch = 'A';                               //intialization of Ch
    for(iCnt=1 ; iCnt<= iNo; iCnt++)
    {
       printf("%c\t",ch);            
       ch++  ;                              //A-> B -> c -> d
    }
printf("\n");

}

int main()
{
    int iValue = 0 ;

    printf("ENTER your VALUE :\n");
    scanf("%d",&iValue); 

    DisplayLetter(iValue);

    return EXIT_SUCCESS ;
}