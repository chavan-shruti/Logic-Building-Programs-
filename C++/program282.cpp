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
    Arithmatic *aobj = new Arithmatic(11,10) ;   //dynamic object 

    cout<<aobj->Addition()<<endl;               // indirect accessing of object via pointer . mhnun ->
    
    return EXIT_SUCCESS;
}



