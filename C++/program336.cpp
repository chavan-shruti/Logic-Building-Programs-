#include<iostream>
using namespace std ;

int DisplaySum(int Arr[]  , int iLength)      //Arr[] --> is pointer 
                            
{
     int iSum = 0 ;
    int iCnt = 0 ;

    for ( iCnt = 0 ; iCnt<iLength ; iCnt++)
    {
        iSum = iSum + Arr[iCnt]; 
        
    }

 
    return iSum ;
}


float DisplayAvg(int Arr[]  , int iLength)      //Arr[] --> is pointer 
                            
{
     int iSum = 0 ;
    int iCnt = 0 ;

    for ( iCnt = 0 ; iCnt<iLength ; iCnt++)
    {
        iSum = iSum + Arr[iCnt]; 
        
    }
  
    return (float)iSum/(float)iLength ;         // type coverging 
}


int main()
{
    int *ptr = NULL ;
    int iSize = 0 ;
    int iCnt = 0 ;
    int iRet = 0 ;
    float fRet = 0.0f ;

    
    cout<<"Enter no of Elements required : \n" ;
    cin>>iSize ;

    //Step1 : allocate the memomry
    ptr = new int[iSize] ;                      //ptr= (int*) malloc (sizeof(int) * iSize)

  

    //step2: use the memory 

   cout<<" Enter The Elements : \n " ;
   for (iCnt =0 ; iCnt < iSize   ; iCnt++)
   {
    cin>> ptr[iCnt] ;
   }

   
   cout<<"Elements of the array are : "<<endl ;
   for (iCnt =0 ; iCnt < iSize ; iCnt++)
   {
    cout<<ptr[iCnt]<<endl ;
   }


   iRet = DisplaySum(ptr , iSize);
   cout<<"Addition is :"<<iRet <<endl; 


   fRet = DisplayAvg(ptr,iSize);
   cout<<"Average is : "<<fRet <<endl ;


    //step 3: free the memory 
    delete []ptr ;                               //free(ptr);
    return 0 ;
}