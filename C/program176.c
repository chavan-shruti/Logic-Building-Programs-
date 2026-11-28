// check whether the given number is palindrome 

#include<stdlib.h>
#include<stdio.h>
#include<stdbool.h>


bool checkPalindrome(int iNo )
{
    int iRev = 0 ;
    int iDigit = 0 ; 


    // issue ..alll number are NOT palindrome becoz at the end of while iNO = 0 
    while(iNo!= 0)
    {
      iDigit = iNo%10 ;
      iRev = (iRev*10) + iDigit;
      iNo= iNo/10 ;
      

    }

    if(iRev == iNo)
    {
        return true  ;
    }

    else
    {
       return false ; 
    }


}

int main()
{
  int iValue = 0 ;
  bool bRet =false ;
 
  printf("Enter your Number :");
  scanf("%d",&iValue);

  bRet=checkPalindrome(iValue) ;

  if(bRet==true)
  {
    printf("the given number is palindrome ");
  }

  else
  {
    printf("the given number is NOT palindrome ") ;
  }

  

    return EXIT_SUCCESS;
}

//palintrome --- hi concept string la lgte 
//palindrome --- number ulta ki pn toch number disto 
// ex. 8998 , 14341 , 7007 ,