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

int main()
{
int iValue1 = 0 , iValue2= 0  , iResult = 0   ;        // initialize with default value ,to avoid garbage value 


printf("Enter First Number :\n");           // user input deto ...better version of previous codes 
scanf("%d",&iValue1);

printf("Enter Second Number :\n");
scanf("%d",&iValue2);

iResult = iValue1 + iValue2 ;               // business logic


printf("Result is : %d\n",iResult);


  return 0 ;
}


//default value : int - 0 , float - 0.0f , double - 0.0 ,   pointer = NULL (c,c++), null( java)
// uninitialized local varible may contain garbage value 
//local variable cha storage class --> auto 