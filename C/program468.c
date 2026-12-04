#include<stdio.h>
#include<stdlib.h>

//Input : 4
//output : 1+ 2 +3 + 4 = 10 
  int  Addition(int iNo)
{
    static int iCnt = 1 ;   //initialisation         //data section
    static int iSum = 0 ;            

   
    if(iCnt<=iNo)                     
    {
        iSum= iSum + iCnt ;
        iCnt++ ; 
        Addition(iNo)  ;                 
    }

    return iSum ;
}

int main()
{
 int iValue = 0 ; 
 int iRet = 0 ; 

 printf("Enter the frequency : \n ");
 scanf("%d", &iValue);

 iRet = Addition(iValue); 
printf("Addition is : %d\n",iRet); 

printf("End of main");

    return EXIT_SUCCESS ; 
}