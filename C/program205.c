/*
  input : 4 
  output : 1 a 2 b 3 c 4 d 

*/

#include<stdio.h>
#include<stdlib.h>

void DisplayLetter(int iNo)
{
    int iCnt = 0 ;
    char ch = '\0';

   
                                  
    for(iCnt=1 , ch = 'a';  iCnt<= iNo ; iCnt++ , ch++)
    {
       printf("%d\t%c\t",iCnt,ch);            
                               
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