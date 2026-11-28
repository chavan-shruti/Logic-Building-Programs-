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
   
    Arithmatic <int >aobj1(10,12) ;                          // data type dili argument madhe ..                         
    Arithmatic <float>aobj2(10.4f,12.5f) ;

   cout<<aobj1.Addition()<<"\n";
   cout<<aobj2.Addition()<<"\n";




    return EXIT_SUCCESS;
}


// classname_<data type>_objectname_(_,_) ;        --> template object creation  
// data type dilya mul compiler la kalat T kon ahe 