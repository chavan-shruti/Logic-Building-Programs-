 /*
geter - is dyaa
setter - output show karto
  
*/


//Static Memory Allocation

#include<stdio.h>

int main()
{
    int Arr[4]={0};  
    int iCnt = 0 ;


      
    printf("Enter The Elements of Array :\n");

    for (iCnt=0 ; iCnt<4 ; iCnt++)
    {
        scanf("%d" , &Arr[iCnt]);
    }

  
    printf("Elements of Array are : \n");

        for (iCnt=0 ; iCnt<4 ; iCnt++)
    {
        printf("%d\n",Arr[iCnt]);
    }

   

    return 0 ;
}