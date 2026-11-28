/*
 iRow = 4 
 icol = 4

# * * *
% # * *             //uper triangle * (i<j)
% % # *            //diagonal #         (i=j)
% % % #            // lower triangle %  (i>j)

*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow , int iCol )
{
  int j = 0 ,i =0 ;

  if(iRow != iCol)
  {
    printf("INVALID INPUT ");
    return ;   // void ahe no returning anythig 
  }
  

for(i=1  ; i <=iRow ; i++ )  //rows 
{
   
   for(j=1  ; j<=iCol ; j++) //coluns 
    {
        if(i==j)            // diagonal #
        {
        printf("#\t");
        }

        else if (i>j)          //Lower Triangle $
        {
            printf("$\t") ;
        }

        else                  //upper Triangle  *
        
        {
         printf("*\t"); 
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
