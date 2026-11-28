#include<iostream>
using namespace std ;

class Number
{
  private : 
        int *Arr;                       //pointer 
        int iLength ;                //12 byte memory 

   public :
        Number(int iSize )
        {
             this->iLength = iSize ;                //initialising non static charcteristic
             this->Arr = new int [iLength] ;        // resources allocation 
           cout<<" inside constructor \n"; 
        }


        void Accept()
        {
          int iCnt = 0 ;
         cout<<"Enter the Elements : \n" ;
         
         for (iCnt =0 ; iCnt < iLength ; iCnt ++)
         {
            cin>>Arr[iCnt] ;
         }

        }


        void Display ()
        {
          int iCnt = 0 ;
          cout<<"Elements of Array are :\n ";

          for (iCnt = 0 ; iCnt <iLength ; iCnt++)
          {
            cout<<Arr[iCnt]<<endl ;
            }
        }

    ~Number()
    {
       delete [] this-> Arr ;
       cout<<" inside destructor \n" ; 
    }
};

int main()
{
int iSize = 0 ;
cout<<"Enter number of elements : \n";
cin>>iSize ; 

  Number *number1 = new Number(iSize) ;

  //issue due to public 
  //private kel ki fkt tyach class la access karta yet ,tf again issue 
  /
  number1->Arr=NULL;                    // object mdhlya pointer madhe address chya jaghi Null yenatr , no array 
  

 //step 2 :Use memory
  number1->Accept();
  number1->Display() ;

 //Step3 : deallocate the memory 
 delete number1 ;

 
 
  return 0 ;
}

/*
  number1 , number2 are pointer present at Stack 
  Objects & Array are At HEAP section 


  destructor call kela ki pahila 
  1.jyala object point karto tyachi memory janr (Array delete honr pahila)
  2. mg object delete honr 


*/