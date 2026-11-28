#include<iostream>
using namespace std ;

int main()
{
    int *ptr = NULL ;
    int iSize = 0 ;
    
    cout<<"Enter no of Elements required : \n" ;
    cin>>iSize ;

    //Step1 : allocate the memomry
    ptr = new int[iSize] ;                      //ptr= (int*) malloc (sizeof(int) * iSize)

    //step2: use the memory 

    //step 3: free the memory 
    delete []ptr ;                 //[] imp                //free(ptr);
    return 0 ;
}