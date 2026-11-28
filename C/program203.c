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

   
                                  
    for(iCnt=1 , ch = 'A';  iCnt<= iNo ; iCnt++ , ch++)
    {
       printf("%c\t",ch);            
                               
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