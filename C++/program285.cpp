// Declation inside class   + defination outside class 

#include<iostream>
using namespace std ;

// //ONly PROTOTYE of Function inside class 
class Arithmatic 
{
  public :
       float No1 ;
       float No2 ;

       Arithmatic(float a , float b )   ;          
        float Addition()    ; 
       float Substraction()   ;
        

};

//Defination of functions OUTSIDE CLASS 

Arithmatic:: Arithmatic (float a , float b )    //no return value for constructor 
    {
        No1 = a ;
        No2 = b ;
    }
    
    float  Arithmatic :: Addition()      // TO define he addition() function arithmatic class cha ahe 
    {

        float Ans = 0 ;
        Ans = No1 + No2 ;
        return Ans ; 
    }

        float Arithmatic :: Substraction()   
    {

        float Ans = 0 ;
        Ans = No1 - No2 ;
        return Ans ; 
    }



int main()  //always specific program 
{
    Arithmatic aobj1(10.4f,12.5f) ;                 
    Arithmatic aobj2(20.6f,21.6f) ;                 
 
   cout<<aobj1.Addition()<<"\n";
   cout<<aobj2.Addition()<<"\n";

    cout<<aobj2.Substraction()<<"\n";
     cout<<aobj2.Substraction()<<"\n";


    return EXIT_SUCCESS;
}

/*
// TO define he addition() function arithmatic class cha ahe  : 

  Return_value class_name :: Function_name(parameters)
  {
    body 
  }

  in case of constructor no return value 
  class_name::class_name(paramters)

*/
