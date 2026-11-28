/*
 iRow = 4 
 icol = 4

A A A A
B B B B
C C C C 
D D D D

*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow , int iCol )
{
  int j = 0 ,i =0 ;
  char ch = '\0';

for(i=1, ch ='A' ; i <=iRow ; i++, ch++ )  //rows 
{
   
   for(j=1 ; j<=iCol ; j++) //coluns 
    {
        printf("%c\t",ch);
         
    }
      printf("\n\n"); 
}

    
}

int main()
{
    int iValue1 = 0 ;    //no. of rows 
    int iValue2 = 0 ;    //no. of columns 
    
    printf("Enter your Rows number :");
    scanf("%d",&iValue1);

     printf("Enter your Columns number :");
    scanf("%d",&iValue2);


    Pattern(iValue1 , iValue2);  

    return EXIT_SUCCESS;
}