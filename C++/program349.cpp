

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
// dyanmic object creation 

// Step 1 : Allocate memory 
  Number *number1 = new Number(5) ;
  Number *number2 = new Number(7) ; 
  

 //step 2 :Use memory

 //Step3 : deallocate the memory 
  return 0 ;
}

/*
  number1 , number2 are pointer present at Stack 
  Objects & Array are At HEAP section 


*/