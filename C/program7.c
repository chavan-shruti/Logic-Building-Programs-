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


// to write code KADAK dont write business logic inside main()
// business logic should be REUSABLE 
// dont write business logic in entry pt function , write business logic in helper function --GPP
// inside helper function we should not communicate with user (i.e there should not in any printf , scanf ,io function  in helper function )--> no direct communication with end user 
//filter and updater 
//function(C , C++ ), method (java ),API(python),procedure ...all are same 
// windows DLL - dyanimc link library ( fuctions cha sangrahh )( library )
// mac madhe  dyalip
// linux madhe io 


// function - named block which contains logic in it 
// no out put - hair cutting is service ( void is return value )
// if function returns something then it must return something ( like type of data type )
// if function does not return anyting ( void is return vlaue )
// function should not contain any input out in BODY .. just give parameters 
// function should be atomic in nature ... addition karaych asal tr fkt addition ch kar dont do anyting like subtraction n alll 
// atomic --> ekch kam karanr function pahije 
// paramters givem to function will not checked by function .. it must be checked by caller (main())

// callie - jayla call kela to (function )
// caller - jo call karto .. usaually main()  ..must check parameters gievn to function are coreect 