/*
  GENERIC PROGRAMMING :
  1. varibale chya addhi data type cha prefix  deu nka 
  2.don't intialization any variable  (karn data type run time chya tharnar ahe )
  3.

*/



#include<iostream>
 
using namespace std ;

//compile time polymorphis asla asta if he class {} madhe asta ---> function overloading hty 

//naked function (not included in class )   ...jo function generic kela fkt toch function generic honar ,, not all naked function get generic 
float addition(float No1 , float No2)    
{                                  
    float Ans ;
    Ans = No1 + No2 ;
    return Ans ; 
}

double addition(double No1 , double No2)  
{                                  
    double Ans ;
    Ans = No1 + No2 ;
    return Ans ; 
}

int addition(int No1 ,int  No2)   
{                                  
    int Ans ;
    Ans = No1 + No2 ;
    return Ans ; 
}

int main()  //always specific program 
{
 cout<<addition(10,12)<<"\n";
 cout<<addition(10.5f, 11.2f)<<"\n";
 cout<<addition(10.5, 11.2)<<"\n"; 


 
    return EXIT_SUCCESS;
}