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
    Number nobj1 (5) ;
    Number nobj2 (7) ;

    nobj1.Accept();
    cout<<"Addition is :"<<nobj1.Summation()<<endl ;

    nobj2.Accept();
    cout<<"Addition is :"<<nobj2.Summation()<<endl ;
   
  return 0 ;
}
