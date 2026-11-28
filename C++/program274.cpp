#include<iostream>
using namespace std ;

class Arithmatic 
{
  public :
       int No1 ;
       int No2 ;

       Arithmatic(int a , int b )  //parameterised constructor get automatically called when object is created 
       {
          No1 = a ;
          No2 = b ;
       }
        
       int Addition ()    // paramter class madhun ghenar (no1 , no2 ) //object madhun parameter milnar 
        {

            int Ans = 0 ;
            Ans = No1 + No2 ;
            return Ans ; 
        }

};



int main()  //always specific program 
{
    Arithmatic aobj1(10,12) ;                           //(No1 = 10 janar ani No2 = 12)
    Arithmatic aobj2(20,21) ;                 // he parameterised object creation ahe mhnun var param. constructor banvla 
 
   cout<<aobj1.Addition()<<"\n";
   cout<<aobj2.Addition()<<"\n";


    return EXIT_SUCCESS;
}



