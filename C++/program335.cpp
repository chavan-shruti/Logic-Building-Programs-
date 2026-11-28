#include<iostream>
using namespace std ;

int main()
{
    int *ptr = NULL ;
    int iSize = 0 ;
    int iCnt = 0 ;
    
    cout<<"Enter no of Elements required : \n" ;
    cin>>iSize ;

    //Step1 : allocate the memomry
    ptr = new int[iSize] ;                      //ptr= (int*) malloc (sizeof(int) * iSize)

  

    //step2: use the memory 

   cout<<" ENter The Elements : \n " ;
   for (iCnt =0 ; iCnt<iSize ; iCnt++)
   {
    cin>> ptr[iCnt] ;
   }


   cout<<"Elements of the array are : "<<endl ;
   for (iCnt =0 ; iCnt<iSize   ; iCnt++)
   {
    cout<<ptr[iCnt]<<endl ;
   }

    //step 3: free the memory 
    delete []ptr ;                               //free(ptr);
    return 0 ;
}