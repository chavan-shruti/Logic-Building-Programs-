#include<stdio.h>
#include<stdlib.h>

  
void display( int iNo )
{
   int iCnt = 0 ;

   iCnt<=iNo ;
   do 
   {
    printf("%d  Ram krishna hari ..\n", iCnt);
     iCnt--;

   } while ( iCnt<=1 ) ;
 

}



int main()
{
    int iValue =0 ;

    printf("Enter Your Frequency :");
    scanf("%d",&iValue);

    display(iValue);



    return EXIT_SUCCESS ;
}

