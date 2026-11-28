//accept number from user and reverse the number 

//input :123    ,900              
// outout : 321  , 9 


#include<stdlib.h>
#include<stdio.h>

int ReverseNumber(int iNo )
{
    int iDigit = 0 ;
    int iRev = 0 ;
   
    while(iNo!= 0)
    {
      iDigit = iNo%10 ;
      iRev = (iRev*10) + iDigit;
      iNo= iNo/10 ;

    }

      return iRev ;

}

int main()
{
  int iValue = 0 ;
  int iRet  = 0 ;

  printf("Enter your Number :");
  scanf("%d",&iValue);

  iRet= ReverseNumber(iValue) ;

  printf("Reverse of Given Number is :%d \n", iRet);

    return EXIT_SUCCESS;
}

//only two mathmatical operations - 1. ADDITON , 2. SUBSTRACTION
// multiplication is multiple addition     (*10 ni ek digit increase hto )
// division is multiple substraction        (/10 ni ek digit kami hot )