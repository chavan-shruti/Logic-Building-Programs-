#include<stdio.h>
#include<stdlib.h>


int addition (
              int ino1,               // first input ,
               int ino2                // second input 
            )


{
   int   iAns= 0;

  iAns= ino1 + ino2;

  return iAns;  // business logic outside of main(), now profram is reusable 

}

int main()
{
int  iValue1 = 0 , iValue2= 0  , iResult = 0   ;      

printf("Enter Number :\n");        
if(scanf("%d",&iValue1) !=1)
{

  fprintf(stderr,"INPUT IS inVALID \n" );
return EXIT_FAILURE ;
}

printf("Enter Second Number :\n");
if(scanf("%d",&iValue2) !=1) 
{

  fprintf(stderr,"INPUT IS VALID \n" );
 
  return EXIT_FAILURE;
}

 iResult=addition(iValue1, iValue2);            


printf("ADDITION  is : %d\n",iResult);


  return EXIT_SUCCESS ;         // better readable coded 
  }
  
//stderr ---error displyed on stderr
// stdout --






//unit testing --- assert ( function used to test )

//project can be divided into 3 files 
//file1 - only main()      .c 
// file3 - prototype of header file        .h 
// file2 - only helper functions()       .c                                        ... output (executable )is in one file 
///// like PARCEL PANI PURI (pani vegla , puri vegla , kanda vegla ,,, output ekach panipuri  )


// cmd - gcc file1.c file2.c -o myexe .............. no header file included+