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
             this->Arr = new int [iLength] ;        
             // resources allocation 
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

        int Summation ()
        {
          int iSum = 0 ;
          int iCnt = 0 ;

          for (iCnt = 0 ; iCnt< iLength ; iCnt++)
          {
            iSum = iSum + Arr[iCnt] ;
          }

           return iSum ; 

        }


        float Average()
        {
            
             int iCnt = 0 ;
             int iSum = 0 ;

             for (iCnt = 0 ; iCnt< iLength ; iCnt++)
             {
                iSum = iSum + Arr[iCnt] ; 
             }


            return ((float)iSum / (float)iLength) ;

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
    int iRet = 0 ;
    float fRet = 0.0f ;


    cout<<"Enter number of elements : \n";
    cin>>iSize ; 

  Number *number1 = new Number(iSize) ;
          
  

 //step 2 :Use memory

  number1->Accept();
  number1->Display() ;
  iRet = number1->Summation() ;          //dyanmic array aslya mul ->
  cout<<"Addition is : "<<iRet<<endl;

  fRet =number1 ->Average() ;            //if static array . used 
cout<<"Average is : "<<fRet <<endl ; 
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