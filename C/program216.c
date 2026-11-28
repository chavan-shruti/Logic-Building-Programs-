/*
 iRow = 4 
 icol = 4

# @ # @
# @ # @
# @ # @
# @ # @

*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow , int iCol )
{
  int j = 0 ,i =0 ;


for(i=1 ; i <=iRow ; i++)  //rows 
{
   for(j=1 ; j<=iCol ; j++) //coluns 
    {
       if((j%2)==0)     //j ghetla karan cloumn wise # ani @ change hotyt 
        {
        printf("#\t");
        }
        else
        {
            printf("@\t");
        }
     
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

// irow = icol , matrix is square , DIAGONOL possible 
// iroe != icol , matrix is not square , diagonal NOT possible 