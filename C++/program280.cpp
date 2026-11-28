#include<iostream>
using namespace std ;

template< class T >      // template header 
class Arithmatic 
{
  public :
         T No1 ;
         T  No2 ;

       Arithmatic(T a , T b )  //parameterised constructor get automatically called when object is created 
       {
          No1 = a ;
          No2 = b ;
       }
        
       T Addition()    // paramter class madhun ghenar (no1 , no2 ) //object madhun parameter milnar 
        {

            T Ans = 0 ;
            Ans = No1 + No2 ;
            return Ans ; 
        }

         T Substraction()    // paramter class madhun ghenar (no1 , no2 ) //object madhun parameter milnar 
        {

            T Ans = 0 ;
            Ans = No1 - No2 ;
            return Ans ; 
        }



};



int main()  //always specific program 
{
   
    Arithmatic <double >aobj1(10.4f,12.5f) ;    // data type dili argument madhe ..                          
                                                 // compiler we replace all T with double 
   cout<<aobj1.Addition()<<"\n";
   cout<<aobj1.Substraction()<<"\n";



    return EXIT_SUCCESS;
}

