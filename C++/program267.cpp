#include<iostream>
using namespace std ;

float addition(float iNo1 , float iNo2)  // specific programming 
{                                  // data type specify kely 
    float iAns = 0.0f ;
    iAns = iNo1 + iNo2 ;
    return iAns ; 
}

int main()                                    //kadich entry point function generic nastaa
{
 
 float iValue1 = 0.0f , iValue2 =0.0f ;
 float iRet = 0.0f ;

 cout<<"Enter your 1st NUmber :\n";
 cin>>iValue1;

 cout<<"Enter your 2st NUmber :\n";
 cin>>iValue2;                                // no & operator in c++  // no %d (format specifier )


  iRet = addition(iValue1 , iValue2);

  cout<<"Addition is : "<<iRet<<"\n";


    return EXIT_SUCCESS;
}


//c++ is born generic , becoz cin doesnt ask for %d n all like c 
// format specifier is removed from c++ , just to promote c++ as generic 

// float madhe .000000(8 digits can be included)