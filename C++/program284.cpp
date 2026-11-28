//Generic + memory allocatio dYanmic 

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
   
    Arithmatic <int>*aobj =new Arithmatic <int> (11,10);    

   cout<<aobj->Addition()<<"\n";

    return EXIT_SUCCESS;
}

// Arithmatic <int>*aobj --> aobj is a pointer which pointing to class Arithmatic of type integer 
//new Arithmatic(11,10) ----> 
