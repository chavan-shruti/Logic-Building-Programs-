/*
geter - is dyaa
setter - output show karto
  
*/


//Static Memory Allocation

#include<stdio.h>

int main()
{
    int Arr[4]={0};  // local array may conatain garbage tf initialize with {0} 
    int iCnt = 0 ;


    // input show hot  
   printf("Enter The Elements of Array :\n");

   scanf("%d",&Arr[0]);      // & is compulsory becoz we want store the value the base address of specific index  
   scanf("%d",&Arr[1]);
   scanf("%d",&Arr[2]);
   scanf("%d",&Arr[3]);


   //output dakhoto
 printf("Elements of Array are : \n");

    for (iCnt=0 ; iCnt<4 ; iCnt++)
  {
    printf("%d\n",Arr[iCnt]);
  }

   

    return 0 ;
}