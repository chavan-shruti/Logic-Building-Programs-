/*
 iRow = 4 
 icol = 4

A  B  C d

A  B  C d

A  B  C d

A  B  C d

*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow , int iCol )
{
  int j = 0 ,i =0 ;
  char ch = '\0';

for(i=1  ; i <=iRow ; i++ )  //rows 
{
   
   for(j=1  , ch= 'A'; j<=iCol ; j++, ch++) //coluns 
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