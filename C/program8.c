/*    --- multi line commands 

step 1:   understand the problem statement 
step 2:    write the algorithm
step 3:    decide the programming language 
step 4:    write the programm 
step 5:    test the program

*/

////////////////////////////////////////////////////////////////////////////////////////////
// step 1:   understand the problem statement 
//           user is going to enter any two integers and we have to preform addition 
/////////////////////////////////////////////////////////////////////////////////////////////


///////////////////////////////////////////////////////////////////////////////////////////
//step 2:    write the algorithm
/*  
    START 
         Accept first number as NO1
         Accept second Number as NO2 
         Creat the variable to store the result as ANS 
         perform the Addition , and store into ANS 
         Display the result from ANS 

    END 
*/
///////////////////////////////////////////////////////////////////////////////////////////


////////////////////////////////////////////////////////////////////////////////////////////
//step 3:    decide the programming language 
//            " We select the c programming "
////////////////////////////////////////////////////////////////////////////////////////////


// Step 4 : write a program 



#include<stdio.h>

////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////
//
// Function name :  Addition
// Input:           integer , integer  
// Outpur :         integer 
// Description:     performs addition 
// Date:            04/10/2026
// Author :         Shruti Shriram Chavan 
//
////////////////////////////////////////////////////////////////////////////////////////////


int addition (int ino1 , int ino2 )
{
   int   iAns= 0;
  iAns= ino1 + ino2;

  return iAns;  // business logic outside of main(), now profram is reusable 

}

////////////////////////////////////////////////////////////////////////////////////////////
//
//   Entery point of the Application 
//
////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
int  iValue1 = 0 , iValue2= 0  , iResult = 0   ;      

printf("Enter First Number :\n");        
scanf("%d",&iValue1);

printf("Enter Second Number :\n");
scanf("%d",&iValue2);

 iResult=addition(iValue1, iValue2);            


printf("Result is : %d\n",iResult);


  return 0 ;
}
////////////////////////////////////////////////////////////////////////////////////////////
// Step 5: TEst the programm 
//  tested test cases 
//   -----------------------------------------------
//   Input1          Input2            Output
//   ------------------------------------------------
//     1o             12                   22
//     11             0                   11
//      0             11                   11
//    -11           20                   9
//    -11           -11                  -22
//     20          -11                   9
// //////////////////////////////////////////////////////////////////////////////////////////
