

#include<iostream>
using namespace std ;

int main()
{
 
 int iValue1 = 0 , iValue2 =0 ;
 int iRet = 0 ;

 cout<<"Enter your 1st NUmber :\n";
 cin>>iValue1;

 cout<<"Enter your 2st NUmber :\n";
 cin>>iValue2;                     // no & operator in c++ 

 iRet = iValue1 + iValue2 ;

 cout<<"Addition is : "<<iRet<<"\n";


    return EXIT_SUCCESS;
}



