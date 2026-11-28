#include<iostream>
using namespace std ;

int addition(int iNo1 , int iNo2)  // specific programming 
{                                  // data type specify kely 
    int iAns = 0 ;
    iAns = iNo1 + iNo2 ;
    return iAns ; 
}

int main()
{
 
 int iValue1 = 0 , iValue2 =0 ;
 int iRet = 0 ;

 cout<<"Enter your 1st NUmber :\n";
 cin>>iValue1;

 cout<<"Enter your 2st NUmber :\n";
 cin>>iValue2;                     // no & operator in c++ 


  iRet = addition(iValue1 , iValue2);

  cout<<"Addition is : "<<iRet<<"\n";


    return EXIT_SUCCESS;
}