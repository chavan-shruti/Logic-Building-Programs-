// Generic class +  DECLARATION and DEFINATION separate  + Dynamic object 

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
Arithmatic <T> :: Arithmatic(T a , T b )     
{
    No1 = a ;
    No2 = b ;
}

template <class T>
T Arithmatic  <T> :: Addition()      
{

    T Ans = 0 ;
    Ans = No1 + No2 ;
    return Ans ; 
}

template <class T >
T Arithmatic <T> :: Substraction()    
{

    T Ans = 0 ;    // T return value of sub  
    Ans = No1 - No2 ;
    return Ans ; 
}




int main()  //always specific program 
{
   
    Arithmatic <int>*aobj =new Arithmatic <int> (11,10);      //dynamic memo alloction 

   cout<<aobj->Addition()<<"\n";

   delete aobj ;         //dynamic aslya mul deallocate the memory 

    return EXIT_SUCCESS;
}


//separate defination madhlya class chya samor <T>

/*
TO define he addition() function arithmatic class cha ahe  : 

  Return_value class_name < T > :: Function_name(parameters)
  {
    body 
  }

  sub is a fun of arthma class which generic of return tpye T 

*/