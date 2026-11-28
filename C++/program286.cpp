// Generic (template <class T >)class madhya DECLARATION + DEFINATION separate krnaa  + Dynamic object 

#include<iostream>
using namespace std ;

template< class T >       
class Arithmatic 
{
  public :
         T No1 ;
         T  No2 ;

       Arithmatic(T a , T b )   ;
       T Addition()   ;  
       T Substraction()      ;
       



};

template <class T>
Arithmatic :: Arithmatic(T a , T b )    //error 
{
    No1 = a ;
    No2 = b ;
}

template <class T>
T Arithmatic :: Addition()      //error
{

    T Ans = 0 ;
    Ans = No1 + No2 ;
    return Ans ; 
}

template <class T >
    T Arithmatic :: Substraction()     //error
{

    T Ans = 0 ;
    Ans = No1 - No2 ;
    return Ans ; 
}




int main()  //always specific program 
{
   
    Arithmatic <int>*aobj =new Arithmatic <int> (11,10);    

   cout<<aobj->Addition()<<"\n";

    return EXIT_SUCCESS;
}

// Arithmatic <int>*aobj --> aobj is a pointer which pointing to class Arithmatic of type integer 
//new Arithmatic(11,10) ----> 



























//generic class madhe fkt Function declaration thevaych asal tr , we have take take the function defination outside the class 
//functionn baher aal ki te function naked hotat mhnun prytak function chya vr template <class X > lihav laglanar