/*
  GENERIC PROGRAMMING :
  1. varibale chya addhi data type cha prefix  deu nka 
  2.don't intialization any variable  (karn data type run time chya tharnar ahe )
  3.

*/



#include<iostream>
 
using namespace std ;


float addition(float No1 , float No2)   //iNo --> No1 (datatype prefix kadla )  
{                                  
    float Ans ;
    Ans = No1 + No2 ;
    return Ans ; 
}

int main()  //kadich entry point function generic nastaa
{
 
 float iValue1 = 0.0f , iValue2 =0.0f ;
 float iRet = 0.0f ;

 cout<<"Enter your 1st NUmber :\n";
 cin>>iValue1;

 cout<<"Enter your 2st NUmber :\n";
 cin>>iValue2;                     // no & operator in c++  // no %d (format specifier )


  iRet = addition(iValue1 , iValue2);

  cout<<"Addition is : "<<iRet<<"\n";


    return EXIT_SUCCESS;
}