

#include<iostream>
using namespace std ;

class Number
{
  public : 
        int *Arr;                       //pointer 
        int iLength ;                //12 byte memory 

        Number(int iSize )
        {
             this->iLength = iSize ;                //initialising non static charcteristic
             this->Arr = new int [iLength] ;        // resources allocation 
           cout<<" inside constructor \n"; 
        }


    ~Number()
    {
       delete [] this-> Arr ;
       cout<<" inside destructor \n" ; 
    }
};

int main()
{
  Number number1 (5) ;         //object of class Number   // Array of 5 elements gets created 
  Number number2 (7);          // Array of 7 elements gets created 
  
  return 0 ;
}
