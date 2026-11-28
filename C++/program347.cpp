/*
  constructor che don kaam 
1. initialise the non static characteristics 
2. Resources allocation (heap madhe array create hon ) 

when the object of Number is created , 1st memory is get allocted fro the characteristic of Number class 

Array created is out of object but the controller of array is in Object 

*/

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

        }


    ~Number()
    {
       delete [] this-> Arr ;
    }
};

int main()
{
  Number number1 (5) ;         //object of class Number   // Array of 5 elements gets created 
  Number number2 (7);          // Array of 7 elements gets created 
  
  return 0 ;
}

/*
    Number :
    Characteristics : int ilength ;
                      int *Arr ;
     Behaviour : Number (int );
                 ~Number();
                 void Accept();
                 void Display();                  


*/