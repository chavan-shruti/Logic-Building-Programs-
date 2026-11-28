#include<iostream>
using namespace std ;

class Arithmatic 
{
  public :
       float No1 ;
       float No2 ;

       Arithmatic(float a , float b )  //parameterised constructor get automatically called when object is created 
       {
          No1 = a ;
          No2 = b ;
       }
        
       float Addition()    // paramter class madhun ghenar (no1 , no2 ) //object madhun parameter milnar 
        {

            float Ans = 0 ;
            Ans = No1 + No2 ;
            return Ans ; 
        }

         float Substraction()    // paramter class madhun ghenar (no1 , no2 ) //object madhun parameter milnar 
        {

            float Ans = 0 ;
            Ans = No1 - No2 ;
            return Ans ; 
        }



};



int main()  //always specific program 
{
    Arithmatic aobj1(10.4f,12.5f) ;                        
    Arithmatic aobj2(20.6f,21.6f) ;                 // he parameterised object creation ahe mhnun var param. constructor banvla 
 
   cout<<aobj1.Addition()<<"\n";
   cout<<aobj2.Addition()<<"\n";
    cout<<aobj2.Substraction()<<"\n";
     cout<<aobj2.Substraction()<<"\n";


    return EXIT_SUCCESS;
}



